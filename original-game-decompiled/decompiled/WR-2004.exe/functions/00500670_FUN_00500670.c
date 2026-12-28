
/* ==== FUN_00500670 @ 00500670 ==== 
 * signature: undefined FUN_00500670(void)
 * body: 00500670-0050068d;00500690-00500764
 */

void FUN_00500670(void)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x500678;
  FUN_00500770();
  local_8 = (undefined4 *)0x50067f;
  FUN_00500870();
  local_8 = (undefined4 *)0x500686;
  FUN_005009b0();
  iVar4 = FUN_004ff790();
  uVar1 = *(ushort *)(iVar4 + 0x30);
  iVar5 = 0;
  if (uVar1 != 0) {
    do {
      local_8 = *(undefined4 **)(*(int *)(iVar4 + 0x2c) + iVar5 * 4);
      if (local_8 != (undefined4 *)0x0) {
        local_8[1] = local_8[1] + 1;
      }
      cVar3 = FUN_00495e70(0x3a83126f);
      if (cVar3 == '\0') {
        cVar3 = FUN_00495f60(0x3a83126f);
        if (cVar3 != '\0') {
          uVar6 = 0;
          thunk_FUN_00480530(0,unaff_ESI);
          uVar6 = FUN_00501b80(uVar6);
          FUN_004a5ed0(&local_8,uVar6);
        }
      }
      else {
        uVar6 = 0;
        thunk_FUN_00480530(0,unaff_ESI);
        uVar6 = FUN_00501b80(uVar6);
        FUN_004a5d90(&local_8,uVar6);
      }
      if (local_8 != (undefined4 *)0x0) {
        iVar2 = local_8[1];
        local_8[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          local_8[1] = -1;
          (**(code **)*local_8)(1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar1);
  }
  return;
}


