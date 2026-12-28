
/* ==== FUN_004237d0 @ 004237d0 ==== 
 * signature: undefined FUN_004237d0(void)
 * body: 004237d0-00423a6d
 */

float10 __thiscall FUN_004237d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  
  if (param_2 == 0) {
    return (float10)0.0;
  }
  fVar9 = (float10)FUN_00422e10(param_2,param_3,param_4);
  *(float *)(param_2 + 0x20) = (float)fVar9;
  puVar1 = (undefined4 *)(param_1 + 0x144);
  uVar5 = FUN_004253c0(puVar1);
  puVar6 = (undefined4 *)FUN_00424eb0(puVar1,uVar5);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)FUN_00423d90(0x28);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar6 + 6) = 0;
      *(undefined2 *)((int)puVar6 + 0x1a) = 0;
      puVar6[7] = 0;
      FUN_004267b0(0);
      puVar6[5] = 0;
    }
    *puVar6 = *puVar1;
    puVar6[1] = *(undefined4 *)(param_1 + 0x148);
    puVar6[2] = *(undefined4 *)(param_1 + 0x14c);
    puVar6[3] = *(undefined4 *)(param_1 + 0x150);
    puVar6[4] = *(undefined4 *)(param_1 + 0x154);
    if (*(ushort *)(puVar6 + 8) <= *(ushort *)((int)puVar6 + 0x22)) {
      FUN_00429870();
    }
    *(int *)(puVar6[9] + (uint)*(ushort *)((int)puVar6 + 0x22) * 4) = param_2;
    *(short *)((int)puVar6 + 0x22) = *(short *)((int)puVar6 + 0x22) + 1;
    *(undefined4 **)(param_2 + 8) = puVar6;
    if (*(int *)(param_1 + 0x178) == 0) {
      *(undefined4 **)(param_1 + 0x178) = puVar6;
      uVar5 = FUN_004253c0(puVar6);
      FUN_00424d00(puVar6,uVar5);
      return (float10)(float)fVar9;
    }
    while( true ) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x178) + 0xc);
      if (((int)puVar6[3] <= iVar7) &&
         (iVar7 = FUN_00422d80(*(int *)(param_1 + 0x178),puVar6,iVar7 - puVar6[3]), iVar7 != 0))
      break;
      FUN_00423390(puVar6);
    }
    iVar7 = *(int *)(param_1 + 0x178);
    if (*(int *)(iVar7 + 0xc) == puVar6[3]) {
      if (*(ushort *)(iVar7 + 0x20) <= *(ushort *)(iVar7 + 0x22)) {
        FUN_00429870();
      }
      *(int *)(*(int *)(iVar7 + 0x24) + (uint)*(ushort *)(iVar7 + 0x22) * 4) = param_2;
      *(short *)(iVar7 + 0x22) = *(short *)(iVar7 + 0x22) + 1;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x178);
      if (puVar6 != (undefined4 *)0x0) {
        if (puVar6[5] != 0) {
          FUN_00423d00(puVar6);
        }
        sVar2 = *(short *)((int)puVar6 + 0x1a);
        while (sVar2 != 0) {
          if (*(int *)puVar6[7] != 0) {
            FUN_00423a70(1);
          }
          sVar2 = *(short *)((int)puVar6 + 0x1a);
        }
        FUN_00423d60();
        FUN_00423d60();
        FUN_00423dd0(puVar6);
      }
      puVar6 = *(undefined4 **)(param_1 + 0x178);
    }
    else {
      uVar5 = FUN_004253c0(puVar6);
      FUN_00424d00(puVar6,uVar5);
      iVar7 = *(int *)(param_1 + 0x178);
      iVar3 = *(int *)(iVar7 + 0xc);
      iVar4 = puVar6[3];
      param_4 = 0;
      if (*(short *)(iVar7 + 0x1a) != 0) {
        do {
          uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x1c) + param_4 * 4);
          iVar8 = FUN_00422d80(uVar5,puVar6,(iVar3 - iVar4) + -1);
          if (iVar8 == 1) {
            iVar7 = FUN_00423160(uVar5,puVar6);
            break;
          }
          param_4 = param_4 + 1;
        } while (param_4 < (int)(uint)*(ushort *)(iVar7 + 0x1a));
      }
      FUN_004231b0(iVar7,puVar6);
    }
  }
  else {
    if (*(ushort *)(puVar6 + 8) <= *(ushort *)((int)puVar6 + 0x22)) {
      FUN_00429870();
    }
    *(int *)(puVar6[9] + (uint)*(ushort *)((int)puVar6 + 0x22) * 4) = param_2;
    *(short *)((int)puVar6 + 0x22) = *(short *)((int)puVar6 + 0x22) + 1;
    *(undefined4 **)(param_2 + 8) = puVar6;
  }
  *(int *)(param_1 + 0x16c) = param_5;
  if (param_5 != 0) {
    FUN_00423630(param_2,*(undefined4 *)(param_1 + 0x178),puVar6);
  }
  return (float10)(float)fVar9;
}


