
/* ==== thunk_FUN_00553efb @ 004f9890 ==== 
 * signature: undefined thunk_FUN_00553efb(void)
 * body: 004f9890-004f9894
 * thunk to: FUN_00553efb
 */

undefined4 thunk_FUN_00553efb(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_00555d61(param_1);
      __freebuf(param_1);
      iVar1 = FUN_00558e17(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_00554974(param_1->_tmpfname);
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


