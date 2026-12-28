
/* ==== FUN_005c72c0 @ 005c72c0 ==== 
 * signature: undefined FUN_005c72c0(void)
 * body: 005c72c0-005c7624
 */

int * __thiscall FUN_005c72c0(int *param_1,undefined2 *param_2,undefined2 *param_3)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_44;
  undefined1 local_40 [64];
  
  FUN_005c8590();
  param_1[1] = (int)&PTR_FUN_0060955c;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[3] = (int)(param_1 + 4);
  *param_1 = (int)&PTR_FUN_006141bc;
  param_1[1] = (int)&PTR_FUN_0061419c;
  param_1[0x1b9] = *(int *)(param_3 + 4);
  param_1[0x1ba] = *(int *)(param_3 + 6);
  param_1[0x1bb] = *(int *)(param_3 + 8);
  *(undefined2 *)(param_1 + 5) = *param_3;
  sVar1 = param_3[2];
  *(short *)((int)param_1 + 0x16) = sVar1;
  *(short *)(param_1 + 6) = (short)param_1[5] / sVar1;
  iVar5 = *(int *)(param_3 + 0xc);
  param_1[0x1b1] = iVar5;
  uVar2 = *(undefined4 *)(iVar5 + 0x98);
  if (*(ushort *)(param_1 + 2) <= *(ushort *)((int)param_1 + 10)) {
    FUN_00428ee0();
  }
  *(undefined4 *)(param_1[3] + (uint)*(ushort *)((int)param_1 + 10) * 4) = uVar2;
  *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
  FUN_00429d60(param_1 + 1);
  param_1[0x1bc] = *(int *)(param_3 + 10);
  param_1[0x1bf] = *(int *)(param_3 + 100);
  param_1[0x1be] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1bd] = *(int *)(param_3 + 0x60);
  if (*(float *)((int)param_2 + 0xb4 + param_1[0x1ba] * 4) <= 0.0) {
    param_1[0x1b3] = -0x40800000;
  }
  else {
    param_1[0x1b3] = 0x3f800000;
  }
  iVar5 = *(int *)((int)param_2 + 0xb8);
  iVar7 = *(int *)((int)param_2 + 0xbc);
  param_1[0x1b4] = *(int *)((int)param_2 + 0xb4);
  param_1[0x1b5] = iVar5;
  param_1[0x1b6] = iVar7;
  FUN_0041e810();
  FUN_004329e0(local_40);
  local_44 = 0;
  if (0 < (short)param_1[5]) {
    piVar4 = (int *)(param_3 + 0x22);
    param_2 = param_3 + 0x68;
    piVar8 = param_1 + 0xd;
    do {
      piVar9 = piVar8 + -6;
      for (iVar5 = 0x23; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar9 = 0;
        piVar9 = piVar9 + 1;
      }
      FUN_0041f970(param_2,piVar8 + -6);
      fVar3 = (float)param_1[0x1b3] * *(float *)(param_3 + 0x11c) +
              (float)piVar8[param_1[0x1ba] + -6];
      piVar8[2] = (int)fVar3;
      piVar8[3] = (int)((fVar3 - (float)piVar4[0x73]) * (float)param_1[0x1b3]);
      piVar8[param_1[0x1ba] + -6] = (int)-((float)param_1[0x1b3] * *(float *)(param_3 + 0x11c));
      piVar8[-2] = 0;
      piVar8[-1] = 0;
      *piVar8 = 0;
      piVar8[param_1[0x1ba] + -2] = param_1[0x1b3];
      piVar8[10] = *piVar4;
      piVar8[4] = piVar4[0x4b];
      piVar8[5] = piVar4[0x55];
      piVar8[6] = piVar4[0x5f];
      piVar8[8] = piVar4[10];
      piVar8[9] = (int)(1.0 / (float)piVar4[10]);
      piVar8[0xd] = 0;
      piVar8[0xe] = 0;
      piVar8[0xf] = 0;
      piVar8[param_1[0x1b9] + 0xd] = 0x3f800000;
      FUN_0041ea20(param_1[0x1ba],0);
      piVar8[0xc] = 0;
      piVar8[7] = *(int *)(param_3 + (local_44 >> 1) * 2 + 0x128);
      piVar8[0x19] = 0;
      piVar8[0x1a] = 0;
      piVar8[0x1b] = 0;
      local_44 = local_44 + 1;
      param_2 = param_2 + 8;
      piVar4 = piVar4 + 1;
      piVar8 = piVar8 + 0x23;
    } while (local_44 < (short)param_1[5]);
  }
  param_1[0x1c3] = 0;
  FUN_00429ae0(param_1 + 1);
  iVar5 = 0;
  if (0 < (short)param_1[6]) {
    do {
      (**(code **)(*param_1 + 4))(iVar5,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (short)param_1[6]);
  }
  iVar5 = 0;
  if (0 < *(short *)((int)param_1 + 0x16)) {
    piVar4 = param_1 + 0x1ab;
    piVar8 = (int *)(param_3 + 0x11e);
    do {
      *piVar4 = *piVar8;
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < *(short *)((int)param_1 + 0x16));
  }
  iVar5 = thunk_FUN_00479a60(0x28);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    puVar6 = (undefined4 *)(iVar5 + 4);
    iVar7 = 2;
    do {
      puVar6[2] = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x49742400;
  }
  param_1[0x1b2] = iVar5;
  param_1[0x1c5] = 0x3f800000;
  param_1[0x1c6] = 0x3f800000;
  param_1[0x1c7] = 0x3f800000;
  return param_1;
}


