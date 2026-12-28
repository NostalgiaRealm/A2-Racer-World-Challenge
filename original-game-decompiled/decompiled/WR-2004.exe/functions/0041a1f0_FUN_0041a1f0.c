
/* ==== FUN_0041a1f0 @ 0041a1f0 ==== 
 * signature: undefined FUN_0041a1f0(void)
 * body: 0041a1f0-0041a33d
 */

undefined4 FUN_0041a1f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_10;
  undefined1 auStack_c [4];
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  thunk_FUN_00480530();
  iVar1 = FUN_00479a60(0x2c);
  uVar3 = 0;
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_0051a8e4(param_1);
  }
  local_10 = 1;
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      FUN_0054f750(&local_8,uVar3);
      if (local_8 != (undefined4 *)0x0) {
        iVar1 = local_8[1];
        local_8[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_8[1] = -1;
          (**(code **)*local_8)(1);
        }
      }
      uVar2 = FUN_00503500();
      FUN_0054f770(&puStack_4,uVar2);
      if (puStack_4 != (undefined4 *)0x0) {
        iVar1 = puStack_4[1];
        puStack_4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          puStack_4[1] = -1;
          (**(code **)*puStack_4)(1);
        }
      }
      if (DAT_006560cc == 0) {
        iVar1 = FUN_00479a60(0x18);
        if (iVar1 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar2 = FUN_00503500();
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(auStack_c,local_10);
      local_10 = 0;
      FUN_00475e70();
      uVar3 = uVar3 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar3 < *(ushort *)(iVar1 + 4));
  }
  return param_1;
}


