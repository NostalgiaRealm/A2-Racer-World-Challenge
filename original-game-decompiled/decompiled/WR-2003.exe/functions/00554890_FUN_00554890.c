
/* ==== FUN_00554890 @ 00554890 ==== 
 * signature: undefined FUN_00554890(void)
 * body: 00554890-00554a5d
 */

void __fastcall FUN_00554890(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int local_18;
  uint local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  piVar2 = (int *)FUN_00554650();
  piVar4 = &local_18;
  uVar9 = 0;
  FUN_0047a670(*piVar2 + 6,PTR_s_Empty_0064e5c8);
  FUN_0047b520(piVar4,uVar9);
  iVar3 = __strcmpi((char *)(local_18 + 6),PTR_s_Empty_0064e5c8);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(local_18 + 6),&DAT_006633a4);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00554650();
      FUN_0047a670(*piVar4 + 6,&DAT_0063f830);
      uVar5 = FUN_0047b500();
      local_14 = 0;
      local_8 = uVar5;
      if (uVar5 != 0) {
        do {
          uVar7 = local_14;
          piVar4 = (int *)FUN_00554650();
          puVar8 = local_10;
          uVar6 = uVar7;
          FUN_0047a670(*piVar4 + 6,&DAT_0063f830);
          FUN_0047b520(puVar8,uVar6);
          local_4 = FUN_00477620();
          FUN_004780a0();
          uVar6 = (uint)*(ushort *)(param_1 + 0x10);
          if ((uint)*(ushort *)(param_1 + 0x12) < uVar6 + 1) {
            uVar5 = uVar6;
            if (*(ushort *)(param_1 + 0x10) < 2) {
              uVar5 = 1;
            }
            uVar7 = uVar6 + uVar5;
            if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
              uVar7 = (uint)DAT_0063fdc4;
            }
            iVar3 = FUN_0047baf0(uVar7 * 4,&local_c);
            if ((iVar3 != 0) && (local_c != uVar7 * 4)) {
              uVar7 = local_c >> 2;
            }
            FUN_0054f320(*(int *)(param_1 + 0xc),
                         *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,iVar3);
            FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
            *(int *)(param_1 + 0xc) = iVar3;
            *(short *)(param_1 + 0x12) = (short)uVar7;
            uVar5 = local_8;
            uVar7 = local_14;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_4;
          }
          *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
          local_14 = uVar7 + 1;
        } while (local_14 < uVar5);
      }
      FUN_004780a0();
      return;
    }
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  FUN_004780a0();
  return;
}


