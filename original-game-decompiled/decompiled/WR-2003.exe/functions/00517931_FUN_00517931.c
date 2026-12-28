
/* ==== FUN_00517931 @ 00517931 ==== 
 * signature: undefined FUN_00517931(void)
 * body: 00517931-0051793f
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00517931(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int extraout_ECX;
  int *piVar9;
  int *unaff_EBX;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 unaff_retaddr;
  
  LOCK();
  unaff_EBX[-0xe5d3ecf] = unaff_EBX[-0xe5d3ecf] + 1;
  UNLOCK();
  GetCommandLineA();
  unaff_EBX[-0x1d2b35c5] = unaff_EBX[-0x1d2b35c5] + 1;
  *(undefined4 *)(param_3 + -4) = param_2;
  *(undefined4 *)(param_3 + -8) = param_1;
  iVar5 = unaff_EBX[1];
  puVar11 = (undefined1 *)(param_3 + -0xc);
  *(undefined4 *)(param_3 + -0xc) = unaff_retaddr;
  *(undefined4 *)(param_3 + 0xc) = 0;
  puVar13 = (undefined1 *)(param_3 + -0xc);
  if ((short)iVar5 != 0) {
    do {
      iVar5 = *(int *)(puVar11 + 0x18) * 4;
      *(int *)(puVar11 + -4) = iVar5 + *unaff_EBX;
      *(undefined4 *)(puVar11 + -8) = 0x5175db;
      FUN_0050fda0();
      *(undefined4 *)(puVar11 + -4) = 0x5175ed;
      iVar6 = FUN_004e2020();
      uVar8 = 0;
      if (iVar6 != 0) {
        *(undefined4 *)(puVar11 + -4) = 0x5175fa;
        FUN_0047bdb0();
        uVar8 = *(undefined4 *)(iVar6 + 4);
      }
      *(undefined4 *)(puVar11 + -4) = uVar8;
      *(undefined4 *)(puVar11 + -8) = 0x517607;
      FUN_0041b670();
      iVar6 = *(int *)(*(int *)(*unaff_EBX + iVar5) + 8);
      if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x6c);
      }
      *(int *)(puVar11 + 0x10) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iVar6 = *(int *)(puVar11 + 0x10);
      uVar8 = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(puVar11 + -4) = uVar8;
      *(undefined4 *)(puVar11 + 0x20) = uVar8;
      *(undefined4 *)(puVar11 + 0x24) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(puVar11 + 0x28) = *(undefined4 *)(iVar6 + 0x24);
      iVar6 = *(int *)(extraout_ECX + 0x20);
      *(float *)(puVar11 + -4) = *(float *)(iVar6 + 0x24) - *(float *)(puVar11 + 0x28);
      fVar1 = *(float *)(iVar6 + 0x20);
      *(undefined4 *)(puVar11 + -8) = uVar8;
      *(float *)(puVar11 + -8) = fVar1 - *(float *)(puVar11 + 0x24);
      fVar1 = *(float *)(iVar6 + 0x1c);
      *(undefined4 *)(puVar11 + -0xc) = uVar8;
      *(float *)(puVar11 + -0xc) = fVar1 - *(float *)(puVar11 + 0x20);
      *(undefined4 *)(puVar11 + -0x10) = 0x517676;
      FUN_0040e7d0();
      if (SQRT(*(float *)(puVar11 + 0x2c) * *(float *)(puVar11 + 0x2c) +
               *(float *)(puVar11 + 0x30) * *(float *)(puVar11 + 0x30) +
               *(float *)(puVar11 + 0x34) * *(float *)(puVar11 + 0x34)) <=
          *(float *)(*(int *)(extraout_ECX + 0x20) + 0x28)) {
        uVar7 = *(ushort *)(extraout_ECX + 0x14) + 1;
        if (*(ushort *)(extraout_ECX + 0x16) < uVar7) {
          *(uint *)(puVar11 + -4) = uVar7;
          *(undefined4 *)(puVar11 + -8) = 0x517738;
          uVar8 = FUN_00558420();
          *(undefined4 *)(puVar11 + -4) = uVar8;
          *(undefined4 *)(puVar11 + -8) = 0x517740;
          FUN_00519110();
        }
        if (*(int *)(extraout_ECX + 0x10) + (uint)*(ushort *)(extraout_ECX + 0x14) * 4 != 0) {
          *(undefined1 **)(puVar11 + -4) = puVar11 + 0x3c;
          *(undefined4 *)(puVar11 + -8) = 0x517759;
          FUN_0050fda0();
        }
        iVar6 = *(int *)(puVar11 + 0x3c);
        *(short *)(extraout_ECX + 0x14) = *(short *)(extraout_ECX + 0x14) + 1;
        uVar8 = *(undefined4 *)(extraout_ECX + 0x18);
        iVar6 = *(int *)(iVar6 + 8);
        *(undefined4 *)(puVar11 + -4) = 0;
        *(undefined4 *)(*(int *)(iVar6 + 0x88) + 0x114) = uVar8;
        iVar6 = **(int **)(extraout_ECX + 0x20);
        *(undefined4 *)(puVar11 + -8) =
             *(undefined4 *)(*(int *)(*(int *)(puVar11 + 0x3c) + 8) + 0x88);
        pcVar4 = *(code **)(iVar6 + 0x9c);
        puVar10 = puVar11 + -0xc;
        *(undefined4 *)(puVar11 + -0xc) = 0x51778e;
        (*pcVar4)();
        *(int *)(puVar10 + -4) = *(int *)(extraout_ECX + 8) + *(int *)(extraout_ECX + 0x1c) * 0xc;
        *(undefined4 *)(puVar10 + -8) = 0x5177ad;
        FUN_006074f0();
        *(undefined4 *)(puVar10 + -4) = 1;
        *(undefined4 *)(puVar10 + -8) = 0xbf800000;
        pcVar4 = *(code **)(**(int **)(*(int *)(*(int *)(puVar10 + 0x3c) + 8) + 0x88) + 0x60);
        puVar11 = puVar10 + -0xc;
        *(undefined4 *)(puVar10 + -0xc) = 0x5177c6;
        (*pcVar4)();
        piVar9 = *(int **)(puVar11 + 0x10);
        uVar7 = 0;
        if (piVar9[0x3d] != 0) {
          do {
            iVar6 = *(int *)(piVar9[0x3a] + uVar7 * 4);
            if (iVar6 != 0) {
              iVar3 = *piVar9;
              *(int *)(puVar11 + -4) = iVar6;
              *(undefined1 **)(puVar11 + -8) = puVar11 + 0x1c;
              pcVar4 = *(code **)(iVar3 + 0xa0);
              puVar12 = (undefined4 *)(puVar11 + -0xc);
              puVar11 = puVar11 + -0xc;
              *puVar12 = 0x5177f1;
              (*pcVar4)();
              if (*(int *)(puVar11 + 0x1c) != 0) {
                *(undefined4 *)(puVar11 + -4) = 0x5177fe;
                FUN_004019a0();
              }
              piVar9 = *(int **)(puVar11 + 0x10);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)piVar9[0x3d]);
        }
        *(undefined4 *)(puVar11 + -4) = 0x517819;
        FUN_004a0a90();
        iVar6 = *unaff_EBX;
        uVar2 = *(ushort *)(unaff_EBX + 1);
        *(int *)(puVar11 + -4) = iVar6 + iVar5;
        *(uint *)(puVar11 + -8) = iVar6 + (uint)uVar2 * 4;
        puVar14 = puVar11 + -0xc;
        *(int *)(puVar11 + -0xc) = iVar6 + 4 + iVar5;
        *(undefined4 *)(puVar11 + -0x10) = 0x517833;
        FUN_0054f1d0();
        iVar5 = *unaff_EBX + (uint)*(ushort *)(unaff_EBX + 1) * 4;
        *(int *)(puVar11 + -0x10) = iVar5;
        *(int *)(puVar11 + -0x14) = iVar5 + -4;
        *(undefined4 *)(puVar11 + -0x18) = 0x517848;
        FUN_005584f0();
        *(short *)(unaff_EBX + 1) = (short)unaff_EBX[1] + -1;
        uVar7 = *(int *)(extraout_ECX + 0x1c) + 1;
        *(uint *)(extraout_ECX + 0x1c) = uVar7;
        if (uVar7 == *(ushort *)(extraout_ECX + 0xc)) {
          piVar9 = *(int **)(extraout_ECX + 0x20);
          *(undefined4 *)(puVar11 + -4) = 1;
          *(undefined4 *)(puVar11 + -8) = 0xbf800000;
          pcVar4 = *(code **)(*piVar9 + 0x60);
          *(undefined4 *)(puVar11 + -0xc) = 0x5178c0;
          (*pcVar4)();
          if (*(int *)(puVar14 + 0x10) != 0) {
            *(undefined4 *)(puVar14 + -4) = 0x5178cd;
            FUN_004019a0();
          }
          if ((*(int *)(puVar14 + 0x3c) != 0) &&
             (iVar5 = *(int *)(*(int *)(puVar14 + 0x3c) + 8), iVar5 != 0)) {
            *(undefined4 *)(puVar14 + -4) = 0x5178e3;
            iVar6 = FUN_00402130();
            if (iVar6 == 1) {
              *(int *)(puVar14 + -4) = iVar5;
              *(undefined4 *)(puVar14 + -8) = 0x5178ee;
              FUN_00402110();
            }
          }
          *(undefined4 *)(puVar14 + -4) = 0x5178fa;
          FUN_0041bad0();
          if ((*(int *)(puVar14 + 0x14) != 0) &&
             (iVar5 = *(int *)(*(int *)(puVar14 + 0x14) + 8), iVar5 != 0)) {
            *(undefined4 *)(puVar14 + -4) = 0x517910;
            iVar6 = FUN_00402130();
            if (iVar6 == 1) {
              *(int *)(puVar14 + -4) = iVar5;
              *(undefined4 *)(puVar14 + -8) = 0x51791b;
              FUN_00402110();
            }
          }
          *(undefined4 *)(puVar14 + -4) = 0x517927;
          FUN_0041bad0();
          return;
        }
        *(undefined4 *)(puVar11 + -4) = 0x51786b;
        FUN_0041b690();
        *(undefined4 *)(puVar11 + -4) = 0x517874;
        FUN_004aeff0();
        *(undefined4 *)(puVar11 + -4) = 0x51787d;
        FUN_0041beb0();
      }
      else {
        *(int *)(puVar11 + 0x18) = *(int *)(puVar11 + 0x18) + 1;
        if (*(int *)(puVar11 + 0x10) != 0) {
          *(undefined4 *)(puVar11 + -4) = 0x5176bd;
          FUN_004019a0();
        }
        if ((*(int *)(puVar11 + 0x3c) != 0) &&
           (iVar5 = *(int *)(*(int *)(puVar11 + 0x3c) + 8), iVar5 != 0)) {
          *(undefined4 *)(puVar11 + -4) = 0x5176d3;
          iVar6 = FUN_00402130();
          if (iVar6 == 1) {
            *(int *)(puVar11 + -4) = iVar5;
            *(undefined4 *)(puVar11 + -8) = 0x5176de;
            FUN_00402110();
          }
        }
        *(undefined4 *)(puVar11 + -4) = 0x5176ea;
        FUN_0041bad0();
        if ((*(int *)(puVar11 + 0x14) != 0) &&
           (iVar5 = *(int *)(*(int *)(puVar11 + 0x14) + 8), iVar5 != 0)) {
          *(undefined4 *)(puVar11 + -4) = 0x517700;
          iVar6 = FUN_00402130();
          if (iVar6 == 1) {
            *(int *)(puVar11 + -4) = iVar5;
            *(undefined4 *)(puVar11 + -8) = 0x51770b;
            FUN_00402110();
          }
        }
        *(undefined4 *)(puVar11 + -4) = 0x517717;
        FUN_0041bad0();
      }
      puVar13 = puVar11;
    } while (*(int *)(puVar11 + 0x18) < (int)(uint)*(ushort *)(unaff_EBX + 1));
  }
  if (0 < *(int *)(extraout_ECX + 0x1c)) {
    piVar9 = *(int **)(extraout_ECX + 0x20);
    *(undefined4 *)(puVar13 + -4) = 1;
    *(undefined4 *)(puVar13 + -8) = 0xbf800000;
    pcVar4 = *(code **)(*piVar9 + 0x60);
    *(undefined4 *)(puVar13 + -0xc) = 0x5178a5;
    (*pcVar4)();
  }
  return;
}


