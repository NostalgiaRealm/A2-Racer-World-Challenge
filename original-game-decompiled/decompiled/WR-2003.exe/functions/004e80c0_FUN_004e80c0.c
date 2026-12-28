
/* ==== FUN_004e80c0 @ 004e80c0 ==== 
 * signature: undefined FUN_004e80c0(void)
 * body: 004e80c0-004e84eb
 */

void __thiscall FUN_004e80c0(int param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  char local_36;
  float local_34 [4];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x220) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x3b0) != 0) && (*(char *)(*(int *)(param_1 + 0x3b0) + 0x19) != '\0')) {
    FUN_004a1430(param_2[1]);
    fVar10 = (float10)FUN_004fbd00(*(int *)(param_1 + 0x3b0) + 0xc);
    if (fVar10 <= (float10)0.45) {
      *(undefined1 *)(param_1 + 0x1a8) = 1;
    }
    else if ((*(char *)(param_1 + 200) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) {
      FUN_004e86c0(0);
      FUN_004e88a0();
      FUN_004e86c0(1);
    }
  }
  bVar4 = false;
  if (*(char *)(param_1 + 0xd8) == '\0') {
    pcVar5 = (char *)FUN_004a0f20();
    local_36 = *pcVar5;
  }
  else {
    pfVar8 = (float *)(param_1 + 0x16c);
    *(float *)(param_1 + 0x178) = *pfVar8;
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x170);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x174);
    if ((*(int *)(param_1 + 0x278) == 0) || (*(int *)(*(int *)(param_1 + 0x278) + 8) == 0)) {
      iVar6 = *(int *)(param_1 + 400);
      iVar2 = *(int *)(param_1 + 0x194);
      pfVar9 = (float *)(iVar6 + 0x2c);
      pfVar7 = (float *)(iVar2 + 0x60);
      FUN_0042d8d0();
      local_34[0] = *(float *)(iVar6 + 0x44) * *(float *)(iVar2 + 0x68) +
                    *(float *)(iVar6 + 0x38) * *(float *)(iVar2 + 100) + *pfVar9 * *pfVar7;
      local_34[3] = *(float *)(iVar6 + 0x44) * *(float *)(iVar2 + 0x74) +
                    *(float *)(iVar2 + 0x6c) * *pfVar9 +
                    *(float *)(iVar6 + 0x38) * *(float *)(iVar2 + 0x70);
      local_1c = *(float *)(iVar2 + 0x7c) * *(float *)(iVar6 + 0x38) +
                 *(float *)(iVar2 + 0x80) * *(float *)(iVar6 + 0x44) +
                 *pfVar9 * *(float *)(iVar2 + 0x78);
      local_34[1] = *(float *)(iVar6 + 0x48) * *(float *)(iVar2 + 0x68) +
                    *(float *)(iVar6 + 0x30) * *pfVar7 +
                    *(float *)(iVar6 + 0x3c) * *(float *)(iVar2 + 100);
      local_24 = *(float *)(iVar6 + 0x48) * *(float *)(iVar2 + 0x74) +
                 *(float *)(iVar6 + 0x30) * *(float *)(iVar2 + 0x6c) +
                 *(float *)(iVar6 + 0x3c) * *(float *)(iVar2 + 0x70);
      local_18 = *(float *)(iVar6 + 0x30) * *(float *)(iVar2 + 0x78) +
                 *(float *)(iVar2 + 0x7c) * *(float *)(iVar6 + 0x3c) +
                 *(float *)(iVar2 + 0x80) * *(float *)(iVar6 + 0x48);
      local_34[2] = *(float *)(iVar6 + 0x40) * *(float *)(iVar2 + 100) +
                    *(float *)(iVar6 + 0x4c) * *(float *)(iVar2 + 0x68) +
                    *(float *)(iVar6 + 0x34) * *pfVar7;
      local_20 = *(float *)(iVar2 + 0x6c) * *(float *)(iVar6 + 0x34) +
                 *(float *)(iVar6 + 0x40) * *(float *)(iVar2 + 0x70) +
                 *(float *)(iVar6 + 0x4c) * *(float *)(iVar2 + 0x74);
      local_14 = *(float *)(iVar6 + 0x40) * *(float *)(iVar2 + 0x7c) +
                 *(float *)(iVar6 + 0x4c) * *(float *)(iVar2 + 0x80) +
                 *(float *)(iVar2 + 0x78) * *(float *)(iVar6 + 0x34);
      local_10 = (*(float *)(iVar2 + 0x68) * *(float *)(iVar6 + 0x58) +
                 *(float *)(iVar2 + 100) * *(float *)(iVar6 + 0x54) +
                 *pfVar7 * *(float *)(iVar6 + 0x50)) * *(float *)(iVar2 + 0x90) +
                 *(float *)(iVar2 + 0x84);
      local_c = (*(float *)(iVar2 + 0x74) * *(float *)(iVar6 + 0x58) +
                *(float *)(iVar2 + 0x6c) * *(float *)(iVar6 + 0x50) +
                *(float *)(iVar2 + 0x70) * *(float *)(iVar6 + 0x54)) * *(float *)(iVar2 + 0x90) +
                *(float *)(iVar2 + 0x88);
      local_8 = (*(float *)(iVar2 + 0x80) * *(float *)(iVar6 + 0x58) +
                *(float *)(iVar2 + 0x78) * *(float *)(iVar6 + 0x50) +
                *(float *)(iVar2 + 0x7c) * *(float *)(iVar6 + 0x54)) * *(float *)(iVar2 + 0x90) +
                *(float *)(iVar2 + 0x8c);
      *pfVar8 = local_10;
      *(float *)(param_1 + 0x170) = local_c;
      *(float *)(param_1 + 0x174) = local_8;
      pfVar8 = local_34;
      pfVar7 = (float *)(param_1 + 0x124);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar7 = pfVar7 + 1;
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        local_36 = '\x01';
        bVar4 = true;
      }
      else {
        if (*(float *)(param_1 + 0x234) < 10.0) {
          *(undefined4 *)(param_1 + 0x234) = 0x41200000;
        }
        iVar6 = *(int *)(param_1 + 0x26c);
        iVar2 = *(int *)(iVar6 + 0x118);
        uVar1 = *(undefined4 *)(iVar2 + 0x234);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar2 + 0x16c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar2 + 0x170);
        uVar3 = *(undefined4 *)(iVar2 + 0x174);
        *(undefined4 *)(iVar6 + 0x28) = uVar1;
        *(undefined4 *)(iVar6 + 0x24) = uVar3;
        FUN_0049faf0(param_1);
        pcVar5 = (char *)FUN_004a0f20();
        local_36 = *pcVar5;
        bVar4 = true;
      }
    }
    else {
      pcVar5 = (char *)FUN_004a0f20();
      local_36 = *pcVar5;
      if (local_36 != '\0') {
        FUN_00484050(local_34,*(int *)(param_1 + 400) + 0x2c);
        *pfVar8 = local_10;
        *(float *)(param_1 + 0x170) = local_c;
        pfVar8 = local_34;
        pfVar7 = (float *)(param_1 + 0x124);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar7 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *(float *)(param_1 + 0x174) = local_8;
        bVar4 = true;
      }
      FUN_0046ae30();
      FUN_0045fd70(local_36 == '\0',0);
    }
  }
  if ((*(char *)(param_1 + 200) == '\0') ||
     ((local_36 == '\0' && (*(float *)(param_1 + 0xf8) == -1.0)))) {
LAB_004e84ad:
    FUN_004e6020();
    if ((!bVar4) && (*(short *)(param_1 + 0x274) == 0)) goto LAB_004e84d1;
  }
  else {
    if (*(float *)(param_1 + 0x24c) < *(float *)(param_1 + 0x248)) {
      *(float *)(param_1 + 0x24c) = param_2[1] + *(float *)(param_1 + 0x24c);
    }
    else {
      FUN_004e7380(param_2);
    }
    bVar4 = true;
    if (0.25 < *param_2 - *(float *)(param_1 + 0x210)) goto LAB_004e84ad;
  }
  FUN_004e36b0();
LAB_004e84d1:
  if (*(int **)(param_1 + 0x1c8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c8) + 4))(param_2);
  }
  return;
}


