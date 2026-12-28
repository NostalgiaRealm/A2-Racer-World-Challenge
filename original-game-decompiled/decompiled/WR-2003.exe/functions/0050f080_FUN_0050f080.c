
/* ==== FUN_0050f080 @ 0050f080 ==== 
 * signature: undefined FUN_0050f080(void)
 * body: 0050f080-0050f3d7
 */

void FUN_0050f080(void)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 **ppuVar15;
  undefined4 *local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00477f50(&DAT_00639a60);
  FUN_00477f50(s_demo_ini_0064a1a0);
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  ppuVar15 = &local_1c;
  puVar13 = local_20;
  puVar12 = local_14;
  thunk_FUN_004825b0(puVar12,puVar13,ppuVar15);
  uVar3 = FUN_00482570(puVar12,puVar13,ppuVar15);
  FUN_00478980(&local_24,uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  uVar3 = 0;
  pcVar14 = s_DemoCount_0064a194;
  FUN_00479ef0(s_general_0063b1e4);
  FUN_0047b000(pcVar14,uVar3);
  local_c = __ftol();
  local_1c = (undefined4 *)0x0;
  if (0 < local_c) {
    do {
      puVar10 = local_1c;
      iVar2 = 0;
      puVar4 = (undefined4 *)FUN_00423d90(0x20);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_00405620();
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_00614340;
        puVar4[2] = 1;
        FUN_00477f50(&DAT_006633a4);
        puVar4[4] = 0x42b40000;
        *(undefined1 *)(puVar4 + 5) = 0;
        FUN_004dcef0();
        *puVar4 = &PTR_FUN_0061ac68;
      }
      piVar5 = (int *)FUN_004774b0(local_14,s_Demo_d_0064a18c,puVar10);
      FUN_00479ef0(*piVar5 + 6);
      FUN_004780a0();
      uVar3 = FUN_0047b190(s_TrackId_0064983c,1);
      puVar4[2] = uVar3;
      uVar3 = FUN_0047abb0(local_20,s_TrackIni_0064a180,s_demo_ini_0064a1a0);
      FUN_004780e0(uVar3);
      FUN_004780a0();
      fVar11 = (float10)FUN_0047b000(s_Duration_006423d4,0x42700000);
      puVar4[4] = (float)fVar11;
      iVar6 = FUN_0047b190(s_RandomCarColor_0064a170,0);
      *(bool *)(puVar4 + 5) = iVar6 == 1;
      uVar3 = FUN_0047abb0(local_10,s_CarIds_0064a168,0);
      FUN_0047c060(uVar3);
      FUN_004780a0();
      iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
      if (0 < iVar6) {
        do {
          uVar3 = FUN_0047c130(local_8 + 6,local_4,iVar2);
          uVar7 = (uint)*(ushort *)((int)puVar4 + 0x19);
          if ((uint)*(ushort *)((int)puVar4 + 0x1b) < uVar7 + 1) {
            uVar8 = uVar7;
            if (*(ushort *)((int)puVar4 + 0x19) < 2) {
              uVar8 = 1;
            }
            uVar9 = uVar8 + uVar7;
            if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
              uVar9 = (uint)DAT_0063fdc4;
            }
            FUN_0048de20(uVar9);
          }
          puVar10 = (undefined4 *)
                    (*(int *)((int)puVar4 + 0x15) + (uint)*(ushort *)((int)puVar4 + 0x19) * 4);
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar3;
          }
          *(short *)((int)puVar4 + 0x19) = *(short *)((int)puVar4 + 0x19) + 1;
          iVar2 = iVar2 + 1;
          iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
          puVar10 = local_1c;
        } while (iVar2 < iVar6);
      }
      iVar2 = local_18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      uVar7 = (uint)*(ushort *)(local_18 + 0xd7c);
      piVar5 = (int *)(local_18 + 0xd78);
      local_1c = puVar4;
      if ((uint)*(ushort *)(local_18 + 0xd7e) < uVar7 + 1) {
        uVar8 = uVar7;
        if (*(ushort *)(local_18 + 0xd7c) < 2) {
          uVar8 = 1;
        }
        uVar9 = uVar8 + uVar7;
        if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
          uVar9 = (uint)DAT_0063fdc4;
        }
        FUN_005191b0(uVar9);
      }
      if (*piVar5 + (uint)*(ushort *)(iVar2 + 0xd7c) * 4 != 0) {
        FUN_0050fda0(&local_1c);
      }
      psVar1 = (short *)(iVar2 + 0xd7c);
      *psVar1 = *psVar1 + 1;
      if ((local_1c != (undefined4 *)0x0) &&
         (iVar2 = local_1c[1], local_1c[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        FUN_004f4230();
      }
      FUN_004780a0();
      local_1c = (undefined4 *)((int)puVar10 + 1);
    } while ((int)local_1c < local_c);
  }
  *(undefined4 *)(local_18 + 0xd80) = 0;
  if (local_24 != (undefined4 *)0x0) {
    iVar2 = local_24[1];
    local_24[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_24[1] = -1, local_24 != (undefined4 *)0x0)) {
      (**(code **)*local_24)(1);
    }
  }
  return;
}


