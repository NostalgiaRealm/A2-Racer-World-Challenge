
/* ==== FUN_0051ba78 @ 0051ba78 ==== 
 * signature: undefined FUN_0051ba78(void)
 * body: 0051ba78-0051bb3e
 */

undefined4 FUN_0051ba78(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_2 == 0.0) {
    uVar1 = FUN_00477f50(s__________0064b594);
    uVar3 = uVar3 | 1;
  }
  else {
    iVar2 = __ftol();
    iVar2 = __ftol(iVar2 % 100);
    uVar1 = __ftol(iVar2 % 0x3c);
    uVar1 = FUN_004774b0(local_10,s__02d__02d__02d_0064b5a0,uVar1);
    uVar3 = uVar3 | 2;
  }
  local_8 = uVar1;
  FUN_00478090(uVar1);
  if ((uVar3 & 2) != 0) {
    uVar3 = uVar3 & 0xfffffffd;
    FUN_004780a0();
  }
  if ((uVar3 & 1) != 0) {
    FUN_004780a0(uVar1,uVar3 & 0xfffffffe);
  }
  return param_1;
}


