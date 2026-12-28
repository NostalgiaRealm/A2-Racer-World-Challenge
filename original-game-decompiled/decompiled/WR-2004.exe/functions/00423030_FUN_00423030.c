
/* ==== FUN_00423030 @ 00423030 ==== 
 * signature: undefined FUN_00423030(void)
 * body: 00423030-00423169;00423170-004232ea
 */

float10 __thiscall FUN_00423030(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  
  if (param_2 == 0) {
    return (float10)0.0;
  }
  fVar9 = (float10)FUN_00422670(param_2,param_3,param_4);
  *(float *)(param_2 + 0x20) = (float)fVar9;
  puVar1 = (undefined4 *)(param_1 + 0x144);
  uVar6 = FUN_00424bb0(puVar1);
  puVar7 = (undefined4 *)FUN_004246a0(puVar1,uVar6);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)thunk_FUN_00479a60(0x28);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar7 + 6) = 0;
      *(undefined2 *)((int)puVar7 + 0x1a) = 0;
      puVar7[7] = 0;
      FUN_0042c430(0);
      puVar7[5] = 0;
    }
    *puVar7 = *puVar1;
    puVar7[1] = *(undefined4 *)(param_1 + 0x148);
    puVar7[2] = *(undefined4 *)(param_1 + 0x14c);
    puVar7[3] = *(undefined4 *)(param_1 + 0x150);
    puVar7[4] = *(undefined4 *)(param_1 + 0x154);
    if (*(ushort *)(puVar7 + 8) <= *(ushort *)((int)puVar7 + 0x22)) {
      FUN_00428ee0();
    }
    *(int *)(puVar7[9] + (uint)*(ushort *)((int)puVar7 + 0x22) * 4) = param_2;
    *(short *)((int)puVar7 + 0x22) = *(short *)((int)puVar7 + 0x22) + 1;
    *(undefined4 **)(param_2 + 8) = puVar7;
    if (*(int *)(param_1 + 0x178) == 0) {
      *(undefined4 **)(param_1 + 0x178) = puVar7;
      uVar6 = FUN_00424bb0(puVar7);
      FUN_00424500(puVar7,uVar6);
      return (float10)(float)fVar9;
    }
    while( true ) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x178) + 0xc);
      if (((int)puVar7[3] <= iVar8) &&
         (iVar8 = FUN_004225e0(*(int *)(param_1 + 0x178),puVar7,iVar8 - puVar7[3]), iVar8 != 0))
      break;
      FUN_00422c10(puVar7);
    }
    iVar8 = *(int *)(param_1 + 0x178);
    if (*(int *)(iVar8 + 0xc) == puVar7[3]) {
      if (*(ushort *)(iVar8 + 0x20) <= *(ushort *)(iVar8 + 0x22)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(iVar8 + 0x24) + (uint)*(ushort *)(iVar8 + 0x22) * 4) = param_2;
      *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x178);
      if (puVar7[5] != 0) {
        FUN_00423590(puVar7);
      }
      sVar2 = *(short *)((int)puVar7 + 0x1a);
      while (sVar2 != 0) {
        if (*(int *)puVar7[7] != 0) {
          FUN_004232f0(1);
        }
        sVar2 = *(short *)((int)puVar7 + 0x1a);
      }
      FUN_0043af90();
      FUN_0043af90();
      thunk_FUN_00479b20(puVar7);
      puVar7 = *(undefined4 **)(param_1 + 0x178);
    }
    else {
      uVar6 = FUN_00424bb0(puVar7);
      FUN_00424500(puVar7,uVar6);
      iVar8 = *(int *)(param_1 + 0x178);
      iVar4 = puVar7[3];
      iVar5 = *(int *)(iVar8 + 0xc);
      uVar3 = *(ushort *)(iVar8 + 0x1a);
      param_3 = 0;
      if (uVar3 != 0) {
        param_4 = *(undefined4 **)(iVar8 + 0x1c);
        do {
          uVar6 = *param_4;
          iVar8 = FUN_004225e0(uVar6,puVar7,(iVar5 - iVar4) + -1);
          if (iVar8 == 1) {
            uVar6 = FUN_004229c0(uVar6,puVar7);
            goto LAB_004232a7;
          }
          param_3 = param_3 + 1;
          param_4 = param_4 + 1;
        } while (param_3 < (int)(uint)uVar3);
      }
      uVar6 = *(undefined4 *)(param_1 + 0x178);
LAB_004232a7:
      FUN_00422a30(uVar6,puVar7);
    }
  }
  else {
    if (*(ushort *)(puVar7 + 8) <= *(ushort *)((int)puVar7 + 0x22)) {
      FUN_00428ee0();
    }
    *(int *)(puVar7[9] + (uint)*(ushort *)((int)puVar7 + 0x22) * 4) = param_2;
    *(short *)((int)puVar7 + 0x22) = *(short *)((int)puVar7 + 0x22) + 1;
    *(undefined4 **)(param_2 + 8) = puVar7;
  }
  *(int *)(param_1 + 0x16c) = param_5;
  if (param_5 != 0) {
    FUN_00422ea0(param_2,*(undefined4 *)(param_1 + 0x178),puVar7);
  }
  return (float10)(float)fVar9;
}


