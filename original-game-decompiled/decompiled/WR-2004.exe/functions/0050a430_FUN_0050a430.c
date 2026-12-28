
/* ==== FUN_0050a430 @ 0050a430 ==== 
 * signature: undefined FUN_0050a430(void)
 * body: 0050a430-0050a77f
 */

void FUN_0050a430(void)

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
  
  FUN_00475d20(&DAT_0062ba08);
  FUN_00475d20(s_demo_ini_0063bc74);
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  ppuVar15 = &local_1c;
  puVar13 = local_20;
  puVar12 = local_14;
  thunk_FUN_00480530(puVar12,puVar13,ppuVar15);
  uVar3 = FUN_004804f0(puVar12,puVar13,ppuVar15);
  FUN_00476700(&local_24,uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  uVar3 = 0;
  pcVar14 = s_DemoCount_0063bc68;
  FUN_00477bd0(s_general_0062d104);
  FUN_00478ca0(pcVar14,uVar3);
  local_c = __ftol();
  local_1c = (undefined4 *)0x0;
  if (0 < local_c) {
    do {
      puVar10 = local_1c;
      iVar2 = 0;
      puVar4 = (undefined4 *)thunk_FUN_00479a60(0x20);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_004012b0();
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_00608340;
        puVar4[2] = 1;
        FUN_00475d20(&DAT_00654ebc);
        puVar4[4] = 0x42b40000;
        *(undefined1 *)(puVar4 + 5) = 0;
        FUN_004bdac0();
        *puVar4 = &PTR_FUN_0060ec90;
      }
      piVar5 = (int *)FUN_00475330(local_14,s_Demo_d_0063bc60,puVar10);
      FUN_00477bd0(*piVar5 + 6);
      FUN_00475e70();
      uVar3 = FUN_00478e30(s_TrackId_0063b374,1);
      puVar4[2] = uVar3;
      uVar3 = FUN_00478850(local_20,s_TrackIni_0063bc54,s_demo_ini_0063bc74);
      FUN_00475eb0(uVar3);
      FUN_00475e70();
      fVar11 = (float10)FUN_00478ca0(s_Duration_006340c8,0x42700000);
      puVar4[4] = (float)fVar11;
      iVar6 = FUN_00478e30(s_RandomCarColor_0063bc44,0);
      *(bool *)(puVar4 + 5) = iVar6 == 1;
      uVar3 = FUN_00478850(local_10,s_CarIds_0063bc3c,0);
      FUN_00479ef0(uVar3);
      FUN_00475e70();
      iVar6 = FUN_0047a140(local_8 + 6,local_4);
      if (0 < iVar6) {
        do {
          uVar3 = FUN_00479fc0(local_8 + 6,local_4,iVar2);
          uVar7 = (uint)*(ushort *)((int)puVar4 + 0x19);
          if ((uint)*(ushort *)((int)puVar4 + 0x1b) < uVar7 + 1) {
            uVar8 = uVar7;
            if (*(ushort *)((int)puVar4 + 0x19) < 2) {
              uVar8 = 1;
            }
            uVar9 = uVar8 + uVar7;
            if ((uint)DAT_00631b00 < uVar8 + uVar7) {
              uVar9 = (uint)DAT_00631b00;
            }
            FUN_0048bc30(uVar9);
          }
          puVar10 = (undefined4 *)
                    (*(int *)((int)puVar4 + 0x15) + (uint)*(ushort *)((int)puVar4 + 0x19) * 4);
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = uVar3;
          }
          *(short *)((int)puVar4 + 0x19) = *(short *)((int)puVar4 + 0x19) + 1;
          iVar2 = iVar2 + 1;
          iVar6 = FUN_0047a140(local_8 + 6,local_4);
          puVar10 = local_1c;
        } while (iVar2 < iVar6);
      }
      iVar2 = local_18;
      piVar5 = (int *)(local_18 + 0xc58);
      puVar4[1] = puVar4[1] + 1;
      uVar7 = (uint)*(ushort *)(local_18 + 0xc5c);
      local_1c = puVar4;
      if ((uint)*(ushort *)(local_18 + 0xc5e) < uVar7 + 1) {
        uVar8 = uVar7;
        if (*(ushort *)(local_18 + 0xc5c) < 2) {
          uVar8 = 1;
        }
        uVar9 = uVar8 + uVar7;
        if ((uint)DAT_00631b00 < uVar8 + uVar7) {
          uVar9 = (uint)DAT_00631b00;
        }
        FUN_00514330(uVar9);
      }
      if (*piVar5 + (uint)*(ushort *)(iVar2 + 0xc5c) * 4 != 0) {
        FUN_004bf620(&local_1c);
      }
      psVar1 = (short *)(iVar2 + 0xc5c);
      *psVar1 = *psVar1 + 1;
      if ((local_1c != (undefined4 *)0x0) &&
         (iVar2 = local_1c[1], local_1c[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        FUN_00401e00();
      }
      FUN_00475e70();
      local_1c = (undefined4 *)((int)puVar10 + 1);
    } while ((int)local_1c < local_c);
  }
  *(undefined4 *)(local_18 + 0xc60) = 0;
  if (local_24 != (undefined4 *)0x0) {
    iVar2 = local_24[1];
    local_24[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_24[1] = -1;
      (**(code **)*local_24)(1);
    }
  }
  return;
}


