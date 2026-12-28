
/* ==== FUN_00559a4b @ 00559a4b ==== 
 * signature: undefined FUN_00559a4b(void)
 * body: 00559a4b-00559a9e
 */

undefined4 FUN_00559a4b(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_0055b8b1(param_1);
      __freebuf(param_1);
      iVar1 = FUN_0055e947(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_0055a4c4(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}


