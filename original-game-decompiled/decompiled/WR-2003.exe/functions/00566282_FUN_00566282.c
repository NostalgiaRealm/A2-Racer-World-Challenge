
/* ==== FUN_00566282 @ 00566282 ==== 
 * signature: undefined FUN_00566282(void)
 * body: 00566282-005662fa
 */

int * __thiscall FUN_00566282(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 == 1) || (param_2 == 3)) {
    uVar2 = param_1[1];
    *param_1 = 0;
    if (((byte)uVar2 & 0xf) != 3) {
      param_1[1] = (uVar2 ^ param_2) & 0xf ^ uVar2;
    }
  }
  else {
    uVar2 = param_1[1] & 0xf;
    if ((uVar2 == 0) || (uVar2 == 2)) {
      param_1[1] = param_1[1] & 0xffffff8f;
      iVar1 = FUN_00565a71(0x10,0);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00566613(param_2);
      }
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
    }
  }
  return param_1;
}


