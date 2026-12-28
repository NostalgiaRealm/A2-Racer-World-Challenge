
/* ==== FUN_00505170 @ 00505170 ==== 
 * signature: undefined FUN_00505170(void)
 * body: 00505170-00505246
 */

void FUN_00505170(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *local_8;
  uint local_4;
  
  iVar3 = FUN_00504260();
  iVar4 = 0;
  uVar5 = (uint)*(ushort *)(iVar3 + 0x30);
  local_4 = uVar5;
  if (uVar5 != 0) {
    do {
      local_8 = *(undefined4 **)(*(int *)(iVar3 + 0x2c) + iVar4 * 4);
      if (local_8 != (undefined4 *)0x0) {
        local_8[1] = local_8[1] + 1;
      }
      cVar2 = FUN_00498210(0x3a83126f);
      if (cVar2 == '\0') {
        cVar2 = FUN_004982f0(0x3a83126f);
        if (cVar2 != '\0') {
          uVar6 = 0;
          thunk_FUN_004825b0(0);
          uVar6 = FUN_005066f0(uVar6);
          FUN_004a83e0(&local_8,uVar6);
          uVar5 = local_4;
        }
      }
      else {
        uVar6 = 0;
        thunk_FUN_004825b0(0);
        uVar6 = FUN_005066f0(uVar6);
        FUN_004a82b0(&local_8,uVar6);
        uVar5 = local_4;
      }
      if (local_8 != (undefined4 *)0x0) {
        iVar1 = local_8[1];
        local_8[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
          (**(code **)*local_8)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar5);
  }
  return;
}


