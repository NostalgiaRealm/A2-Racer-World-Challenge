
/* ==== FUN_004ad720 @ 004ad720 ==== 
 * signature: undefined FUN_004ad720(void)
 * body: 004ad720-004ad996
 */

undefined4 __fastcall FUN_004ad720(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  uint local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00478090(&DAT_00665648);
  FUN_00477f50(s_vehicle_00643908);
  puVar12 = local_24;
  puVar10 = local_1c;
  puVar11 = &DAT_00665648;
  FUN_004825b0(puVar10,&DAT_00665648,puVar12);
  FUN_00482570(puVar10,puVar11,puVar12);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar3 = FUN_00423d90(0x20);
    if (iVar3 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  local_10 = FUN_00478970(local_1c);
  local_c = FUN_00479ef0(DAT_00665678 + 6);
  puVar13 = &local_20;
  FUN_0047a670(DAT_00665538 + 6,&DAT_0063f830);
  FUN_0047b470(puVar13);
  iVar3 = FUN_00477620();
  local_8 = iVar3;
  FUN_004780a0();
  FUN_00477f20();
  iVar9 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_004774b0(local_14,&DAT_00638f4c,iVar9);
      puVar12 = local_18;
      FUN_0047a670(*piVar4 + 6,&DAT_0063f830);
      uVar5 = FUN_0047b470(puVar12);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      FUN_004780a0();
      iVar3 = 0;
      if (*(short *)(param_1 + 5) != 0) {
        do {
          FUN_00478090(*(int *)(*(int *)(param_1 + 1) + iVar3 * 4) + 0x10c);
          cVar2 = FUN_00478230(local_24);
          if (cVar2 != '\0') {
            FUN_004780a0();
            if (iVar3 != -1) goto LAB_004ad965;
            break;
          }
          FUN_004780a0();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 5));
      }
      iVar3 = FUN_00423d90(0x120);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_004ab190(local_28);
      }
      FUN_004ab350(local_28,local_10);
      uVar6 = (uint)*(ushort *)(param_1 + 5);
      if ((uint)*(ushort *)(param_1 + 7) < uVar6 + 1) {
        uVar8 = uVar6;
        if (*(ushort *)(param_1 + 5) < 2) {
          uVar8 = 1;
        }
        local_20 = uVar8 + uVar6;
        if ((uint)DAT_0063fdc4 < uVar8 + uVar6) {
          local_20 = (uint)DAT_0063fdc4;
        }
        uVar7 = FUN_004e3200(&local_20);
        FUN_0054f320(*(int *)(param_1 + 1),
                     *(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4,uVar7);
        FUN_0047bb80(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
        *(undefined4 *)(param_1 + 1) = uVar7;
        *(undefined2 *)(param_1 + 7) = (undefined2)local_20;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
LAB_004ad965:
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_8);
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return 1;
}


