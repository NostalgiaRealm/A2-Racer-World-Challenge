
/* ==== FUN_004cc2b0 @ 004cc2b0 ==== 
 * signature: undefined FUN_004cc2b0(void)
 * body: 004cc2b0-004cc62d
 */

void __thiscall FUN_004cc2b0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  int local_4;
  
  local_4 = param_1;
  FUN_0048bfe0(&local_c,param_2,s_TextureChange_00645218,s_changeValue_00645228,&DAT_00642da0);
  fVar11 = (float10)FUN_00477610();
  *(float *)(param_1 + 0xc) = (float)fVar11;
  FUN_004780a0();
  puVar3 = (undefined4 *)FUN_004ae140(param_3);
  local_c = puVar3;
  iVar4 = FUN_004ae140(param_2);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x28) = iVar4;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x58);
  for (local_10 = puVar3 + 0x2f; local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)local_10[1]
      ) {
    FUN_0050fda0(local_10);
    uVar5 = local_8;
    if (local_8 != 0) {
      FUN_004019a0();
      cVar2 = FUN_00407a70(&DAT_00666aa0);
      if ((-(uint)(cVar2 != '\0') & uVar5) == 0) {
        local_14 = uVar5;
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
        uVar5 = *(ushort *)(param_1 + 0x14) + 1;
        if (*(ushort *)(param_1 + 0x16) < uVar5) {
          uVar6 = FUN_00558420(uVar5);
          FUN_0041bfb0(uVar6);
        }
        if (*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4 != 0) {
          FUN_0050fda0(&local_14);
        }
        *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
      }
      else {
        uVar5 = FUN_0058ef20();
        iVar4 = **(int **)(uVar5 + 0x24);
        if (iVar4 != 0) {
          uVar6 = FUN_0057fae0(*(undefined4 *)(iVar4 + 0x10));
          FUN_0057fb10(uVar6);
          *(uint *)(iVar4 + 0x10) = *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + 0xec) + 10) - 1;
        }
        iVar4 = *(int *)(*(int *)(uVar5 + 0x24) + 8);
        if (iVar4 != 0) {
          uVar6 = FUN_0057fae0(*(undefined4 *)(iVar4 + 0x10));
          FUN_0057fb10(uVar6);
          *(uint *)(iVar4 + 0x10) = *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + 0xec) + 10) - 1;
        }
        if ((*(int *)(uVar5 + 0x38) != 0) && (uVar7 = *(uint *)(uVar5 + 0x2c), uVar7 != 6)) {
          iVar4 = 0x18;
          uVar9 = 6;
          do {
            local_14 = 0;
            if (uVar9 < uVar7) {
              puVar3 = *(undefined4 **)(*(int *)(uVar5 + 0x24) + iVar4);
              if (puVar3 != (undefined4 *)0x0) {
                *(int *)(uVar5 + 0x38) = *(int *)(uVar5 + 0x38) + -1;
              }
              FUN_0045ba20(uVar9,&local_14);
              if (puVar3 != (undefined4 *)0x0) {
                (**(code **)*puVar3)(1);
              }
            }
            else {
              FUN_0045bad0(uVar9,&local_14);
              if (local_14 != 0) {
                *(int *)(uVar5 + 0x38) = *(int *)(uVar5 + 0x38) + 1;
              }
            }
            FUN_005a2260(local_14);
            uVar7 = *(uint *)(uVar5 + 0x2c);
            iVar4 = iVar4 + 4;
            uVar1 = uVar9 - 5;
            param_1 = local_4;
            uVar9 = uVar9 + 1;
          } while (uVar1 < uVar7 - 6);
        }
        if (uVar5 != 0) {
          *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
        }
        uVar7 = *(ushort *)(param_1 + 0x14) + 1;
        local_14 = uVar5;
        if (*(ushort *)(param_1 + 0x16) < uVar7) {
          uVar6 = FUN_00558420(uVar7);
          FUN_0041bfb0(uVar6);
        }
        if (*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4 != 0) {
          FUN_0050fda0(&local_14);
        }
        *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
      }
      if (local_14 != 0) {
        FUN_004019a0();
      }
    }
  }
  local_10 = (undefined4 *)0x0;
  for (piVar10 = (int *)(*(int *)(param_1 + 0x28) + 0xbc); piVar10 != (int *)0x0;
      piVar10 = (int *)piVar10[1]) {
    puVar3 = (undefined4 *)*piVar10;
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = puVar3[1];
      puVar3[1] = iVar4;
      if (iVar4 == 0) {
        (**(code **)*puVar3)(1);
      }
      puVar3[1] = puVar3[1] + 1;
      uVar5 = *(ushort *)(param_1 + 0x1c) + 1;
      local_c = puVar3;
      if (*(ushort *)(param_1 + 0x1e) < uVar5) {
        uVar6 = FUN_00558420(uVar5);
        FUN_0041bfb0(uVar6);
      }
      if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
        FUN_0050fda0(&local_c);
      }
      *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
      if (local_c != (undefined4 *)0x0) {
        FUN_004019a0();
      }
    }
  }
  iVar4 = 0;
  for (piVar10 = (int *)(param_2 + 0xfc); piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
    if (*piVar10 != 0) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar8 = 0;
  for (piVar10 = (int *)(param_3 + 0xfc); piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
    if (*piVar10 != 0) {
      iVar8 = iVar8 + 1;
    }
  }
  if (iVar8 < iVar4) {
    *(undefined1 *)(param_1 + 0x2d) = 1;
    FUN_004cc630(param_2,param_1 + 0x20);
  }
  return;
}


