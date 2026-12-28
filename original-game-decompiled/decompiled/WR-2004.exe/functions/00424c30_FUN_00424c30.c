
/* ==== FUN_00424c30 @ 00424c30 ==== 
 * signature: undefined FUN_00424c30(void)
 * body: 00424c30-00425259
 */

int * __thiscall
FUN_00424c30(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_94 [48];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined1 *local_8;
  
  FUN_00431f60();
  param_1[0x22] = 0x3e99999a;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  param_1[0x33] = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  param_1[0x35] = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x49) = 0;
  *(undefined2 *)((int)param_1 + 0x126) = 0;
  param_1[0x4a] = 0;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  *(undefined2 *)((int)param_1 + 0x12e) = 0;
  param_1[0x4c] = 0;
  piVar4 = param_1;
  for (iVar3 = 0x52; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  param_1[0xd] = (int)param_1;
  param_1[0x22] = 0x3e99999a;
  param_1[0x47] = 5;
  iVar3 = param_3[3];
  param_1[0x27] = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00431df0(1);
    }
    param_1[0x27] = iVar3;
  }
  iVar3 = param_3[10];
  param_1[0x26] = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(0x28);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00430fa0(1);
    }
    param_1[0x26] = iVar3;
  }
  iVar3 = param_3[4];
  param_1[6] = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00430ed0(1);
    }
    param_1[6] = iVar3;
  }
  iVar3 = param_3[7];
  param_1[8] = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004308f0(1);
    }
    param_1[8] = iVar3;
  }
  iVar3 = param_3[8];
  param_1[9] = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00430880(1);
    }
    param_1[9] = iVar3;
  }
  iVar3 = param_3[9];
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(4);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00430840();
    }
    if (*(ushort *)(param_1 + 0x4b) <= *(ushort *)((int)param_1 + 0x12e)) {
      FUN_00428ee0();
    }
    *(undefined4 *)(param_1[0x4c] + (uint)*(ushort *)((int)param_1 + 0x12e) * 4) = uVar1;
    *(short *)((int)param_1 + 0x12e) = *(short *)((int)param_1 + 0x12e) + 1;
  }
  else {
    if (*(ushort *)(param_1 + 0x4b) <= *(ushort *)((int)param_1 + 0x12e)) {
      FUN_00428ee0();
    }
    *(int *)(param_1[0x4c] + (uint)*(ushort *)((int)param_1 + 0x12e) * 4) = iVar3;
    *(short *)((int)param_1 + 0x12e) = *(short *)((int)param_1 + 0x12e) + 1;
  }
  param_1[0xb] = param_3[5];
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_006090b4;
  }
  *param_1 = (int)puVar2;
  local_b4 = 0.0;
  local_b0 = 9.83;
  local_ac = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x411d47ae;
  param_1[0x2f] = 0;
  fVar5 = (float10)FUN_0041e990();
  param_1[0x31] = (int)(float)fVar5;
  FUN_0042a360(&local_b4);
  iVar3 = *param_1;
  *(float *)(iVar3 + 4) = local_b4;
  *(float *)(iVar3 + 8) = local_b0;
  *(undefined4 *)(iVar3 + 0xc) = local_ac;
  if (*(ushort *)(param_2 + 4) <= *(ushort *)(param_2 + 6)) {
    FUN_00428ee0();
  }
  *(int **)(*(int *)(param_2 + 8) + (uint)*(ushort *)(param_2 + 6) * 4) = param_1;
  *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = param_1;
  }
  param_1[0x24] = (int)puVar2;
  param_1[0x2b] = 0x3c783e10;
  param_1[0x2c] = 0x42840000;
  iVar3 = thunk_FUN_00479a60(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0042ada0(param_1);
  }
  param_1[3] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x1a8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0042a220(param_1);
  }
  param_1[2] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x1c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00430390();
  }
  param_1[1] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00428c60(param_1);
  }
  param_1[4] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x17c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00422420();
  }
  param_1[5] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x20);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00430150();
  }
  param_1[0x23] = iVar3;
  param_1[7] = param_3[0xb];
  if (param_3[0xb] == 0) {
    iVar3 = thunk_FUN_00479a60(0x34);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0042fed0(param_1,1);
    }
    param_1[7] = iVar3;
  }
  iVar3 = param_3[6];
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_00479a60(0xa8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0042fe10();
    }
  }
  param_1[10] = iVar3;
  iVar3 = thunk_FUN_00479a60(0xc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00421bc0(*param_3);
  }
  param_1[0x25] = iVar3;
  local_b4 = 0.0;
  local_b0 = 0.0;
  param_1[0x3d] = param_2;
  param_1[0x44] = 1;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  iVar3 = __ftol();
  local_b4 = (float)iVar3;
  param_1[0x40] = (int)local_b4;
  local_b0 = (float)(extraout_ST0 - (float10)iVar3);
  param_1[0x41] = (int)local_b0;
  iVar3 = thunk_FUN_00479a60(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004237e0();
  }
  param_1[0x28] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004237e0();
  }
  param_1[0x29] = iVar3;
  iVar3 = (int)param_3[2] >> 1;
  FUN_004236c0(param_3[1],iVar3);
  FUN_004236c0(param_3[1] + iVar3,iVar3);
  *(undefined2 *)(param_1 + 0x46) = 10;
  fVar5 = (float10)log2((float10)0.8999999761581421);
  fVar6 = (float10)1.4426950408889634 *
          (float10)0.6931471805599453 * fVar5 * (float10)(float)param_1[0x2b];
  fVar5 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar5);
  fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
  param_1[0x48] = (int)(float)fVar5;
  FUN_0042fc10();
  FUN_0042edc0();
  iVar3 = FUN_00423870(param_4);
  param_1[0x3b] = param_5;
  param_1[0x3a] = iVar3;
  param_1[0x3c] = 10;
  local_b4 = 1.0;
  FUN_0042aaa0();
  FUN_0042aa70(s_static_object_0062dafc);
  local_48 = 1;
  FUN_0041ed20();
  local_8 = local_94;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  iVar3 = thunk_FUN_00479a60(0xa8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    puVar2 = &local_a4;
    uVar9 = 0;
    puVar8 = local_54;
    pfVar7 = &local_b4;
    uVar1 = FUN_0042ad90(pfVar7,puVar8,0,puVar2);
    iVar3 = FUN_0042ace0(uVar1,pfVar7,puVar8,uVar9,puVar2);
  }
  param_1[0xc] = iVar3;
  FUN_0042aaf0();
  param_1[0x51] = 0x1e240;
  return param_1;
}


