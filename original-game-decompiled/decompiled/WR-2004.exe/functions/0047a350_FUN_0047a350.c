
/* ==== FUN_0047a350 @ 0047a350 ==== 
 * signature: undefined FUN_0047a350(void)
 * body: 0047a350-0047a569
 */

void __fastcall FUN_0047a350(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined4 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  ushort local_14;
  ushort local_12;
  uint local_4;
  
  local_4 = 0;
  local_24 = param_1;
  local_28 = FUN_00477bd0(&DAT_00631b68);
  local_3c = 0;
  iVar6 = param_1;
  if (*(short *)(local_28 + 8) != 0) {
    do {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(8);
      if (puVar2 == (undefined4 *)0x0) {
        local_40 = (undefined4 *)0x0;
      }
      else {
        local_4 = local_4 | 1;
        uVar3 = FUN_00479110(local_34);
        local_4 = local_4 | 2;
        FUN_004790e0(local_38);
        uVar4 = FUN_00475480();
        *puVar2 = uVar4;
        FUN_00475e60(uVar3);
        local_40 = puVar2;
      }
      if ((local_4 & 2) != 0) {
        local_4 = local_4 & 0xfffffffd;
        FUN_00475e70();
      }
      if ((local_4 & 1) != 0) {
        local_4 = local_4 & 0xfffffffe;
        FUN_00475e70();
      }
      local_30 = local_40;
      bVar1 = false;
      if (*(ushort *)(param_1 + 8) == 0) {
        iVar7 = 0;
      }
      else {
        iVar6 = 0;
        local_2c = (uint)(*(int *)(param_1 + 0xc) != 0) * 2 + -1;
        iVar8 = *(ushort *)(param_1 + 8) - 1;
        do {
          iVar7 = (iVar8 + iVar6) / 2;
          iVar5 = (**(code **)(param_1 + 0x10))
                            (*(undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 4),local_30);
          if (iVar5 == 0) {
            bVar1 = true;
            goto LAB_0047a49b;
          }
          iVar5 = (uint)(-1 < iVar5) * 2 + -1;
          if (iVar5 == local_2c) {
            iVar6 = iVar7 + 1;
          }
          else {
            iVar8 = iVar7 + -1;
          }
        } while (iVar6 <= iVar8);
        if (iVar5 == local_2c) {
          iVar7 = iVar7 + 1;
        }
      }
LAB_0047a49b:
      if ((*(char *)(param_1 + 0x14) == '\0') || (!bVar1)) {
        FUN_0047a6b0(*(int *)(param_1 + 4) + iVar7 * 4,1,&local_40);
      }
      local_3c = local_3c + 1;
      iVar6 = local_24;
    } while (local_3c < (int)(uint)*(ushort *)(local_28 + 8));
  }
  FUN_0047be90();
  iVar8 = 0;
  if (*(short *)(iVar6 + 8) != 0) {
    do {
      uVar3 = FUN_0047bf30(*(int *)(*(int *)(iVar6 + 4) + iVar8 * 4) + 4);
      FUN_00475eb0(uVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(iVar6 + 8));
  }
  iVar6 = local_18 + (uint)local_14 * 4;
  for (iVar8 = local_18; iVar8 != iVar6; iVar8 = iVar8 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(local_18,(uint)local_12 << 2);
  return;
}


