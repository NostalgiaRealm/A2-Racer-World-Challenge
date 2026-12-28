
/* ==== FUN_00516de5 @ 00516de5 ==== 
 * signature: undefined FUN_00516de5(void)
 * body: 00516de5-00516eab
 */

undefined4 FUN_00516de5(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_2 == 0.0) {
    uVar1 = FUN_00475d20(s__________0063d020);
    uVar3 = uVar3 | 1;
  }
  else {
    iVar2 = __ftol();
    iVar2 = __ftol(iVar2 % 100);
    uVar1 = __ftol(iVar2 % 0x3c);
    uVar1 = FUN_00475330(local_10,s__02d__02d__02d_0063d02c,uVar1);
    uVar3 = uVar3 | 2;
  }
  local_8 = uVar1;
  FUN_00475e60(uVar1);
  if ((uVar3 & 2) != 0) {
    uVar3 = uVar3 & 0xfffffffd;
    FUN_00475e70();
  }
  if ((uVar3 & 1) != 0) {
    FUN_00475e70(uVar1,uVar3 & 0xfffffffe);
  }
  return param_1;
}


