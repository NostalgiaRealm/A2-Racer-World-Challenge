
/* ==== FUN_0041a690 @ 0041a690 ==== 
 * signature: undefined FUN_0041a690(void)
 * body: 0041a690-0041a7f1
 */

undefined4 FUN_0041a690(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_10;
  undefined1 auStack_c [4];
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  thunk_FUN_004825b0();
  iVar1 = FUN_0047bbc0(0x2c);
  uVar3 = 0;
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_0051f567(param_1);
  }
  local_10 = 1;
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) == 0) {
    return param_1;
  }
  do {
    FUN_005550e0(&local_8,uVar3);
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
        (**(code **)*local_8)(1);
      }
    }
    uVar2 = FUN_00554690();
    FUN_00555100(&puStack_4,uVar2);
    if (puStack_4 != (undefined4 *)0x0) {
      iVar1 = puStack_4[1];
      puStack_4[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (puStack_4[1] = -1, puStack_4 != (undefined4 *)0x0)) {
        (**(code **)*puStack_4)(1);
      }
    }
    if (DAT_00664600 == 0) {
      iVar1 = FUN_0047bbc0(0x18);
      if (iVar1 == 0) {
        DAT_00664600 = 0;
      }
      else {
        DAT_00664600 = FUN_0047c360();
      }
    }
    uVar2 = FUN_00554690();
    uVar2 = FUN_0047c750(uVar2);
    FUN_00478090(uVar2);
    FUN_0051f6b6(auStack_c,local_10);
    local_10 = 0;
    FUN_004780a0();
    uVar3 = uVar3 + 1;
    iVar1 = FUN_00554760();
  } while (uVar3 < *(ushort *)(iVar1 + 4));
  return param_1;
}


