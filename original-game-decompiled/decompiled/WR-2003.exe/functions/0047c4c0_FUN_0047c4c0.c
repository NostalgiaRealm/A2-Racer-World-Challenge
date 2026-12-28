
/* ==== FUN_0047c4c0 @ 0047c4c0 ==== 
 * signature: undefined FUN_0047c4c0(void)
 * body: 0047c4c0-0047c6db
 */

void __fastcall FUN_0047c4c0(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined4 *local_28;
  int local_24;
  int local_18;
  ushort local_14;
  ushort uStack_12;
  uint local_4;
  
  local_4 = 0;
  local_38 = param_1;
  local_24 = FUN_00479ef0(&DAT_0063fe34);
  local_34 = 0;
  if (*(short *)(local_24 + 8) != 0) {
    piVar8 = (int *)(param_1 + 4);
    do {
      puVar2 = (undefined4 *)FUN_00423d90(8);
      if (puVar2 == (undefined4 *)0x0) {
        local_3c = (undefined4 *)0x0;
      }
      else {
        local_4 = local_4 | 1;
        uVar3 = FUN_0047b470(local_2c);
        local_4 = local_4 | 2;
        FUN_0047b440(local_30);
        uVar4 = FUN_00477620();
        *puVar2 = uVar4;
        FUN_00478090(uVar3);
        local_3c = puVar2;
      }
      uVar6 = local_4;
      if ((local_4 & 2) != 0) {
        uVar6 = local_4 & 0xfffffffd;
        local_4 = uVar6;
        FUN_004780a0();
      }
      if ((uVar6 & 1) != 0) {
        local_4 = uVar6 & 0xfffffffe;
        FUN_004780a0();
      }
      local_28 = local_3c;
      if (*(ushort *)(piVar8 + 1) == 0) {
        iVar9 = 0;
        bVar1 = false;
      }
      else {
        iVar7 = 0;
        iVar11 = (-(uint)(piVar8[2] != 0) & 2) - 1;
        iVar10 = *(ushort *)(piVar8 + 1) - 1;
        bVar1 = false;
        do {
          iVar9 = (iVar7 + iVar10) / 2;
          iVar5 = (**(code **)(local_38 + 0x10))
                            (*(undefined4 *)(*(int *)(local_38 + 4) + iVar9 * 4),local_28);
          if (iVar5 == 0) {
            bVar1 = true;
            goto LAB_0047c60b;
          }
          iVar5 = ((-1 < iVar5) - 1 & 0xfffffffe) + 1;
          if (iVar5 == iVar11) {
            iVar7 = iVar9 + 1;
          }
          else {
            iVar10 = iVar9 + -1;
          }
        } while (iVar7 <= iVar10);
        if (iVar5 == iVar11) {
          iVar9 = iVar9 + 1;
        }
      }
LAB_0047c60b:
      piVar8 = (int *)(local_38 + 4);
      if ((*(char *)(local_38 + 0x14) == '\0') || (!bVar1)) {
        FUN_004c2b50(*piVar8 + iVar9 * 4,1,&local_3c);
      }
      local_34 = local_34 + 1;
    } while (local_34 < (int)(uint)*(ushort *)(local_24 + 8));
  }
  FUN_0047de50();
  iVar7 = local_38;
  iVar10 = 0;
  if (*(short *)(local_38 + 8) != 0) {
    do {
      uVar3 = FUN_0047def0(*(int *)(*(int *)(iVar7 + 4) + iVar10 * 4) + 4);
      FUN_004780e0(uVar3);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(iVar7 + 8));
  }
  iVar7 = local_18 + (uint)local_14 * 4;
  for (iVar10 = local_18; iVar10 != iVar7; iVar10 = iVar10 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(local_18,(uint)uStack_12 << 2);
  return;
}


