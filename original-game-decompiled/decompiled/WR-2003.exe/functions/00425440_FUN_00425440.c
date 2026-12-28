
/* ==== FUN_00425440 @ 00425440 ==== 
 * signature: undefined FUN_00425440(void)
 * body: 00425440-00425a73
 */

int * __thiscall
FUN_00425440(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined1 local_94 [48];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined1 *local_8;
  
  FUN_00432d50();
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
  param_1[0x22] = 0x3e99999a;
  param_1[0x47] = 5;
  param_1[0xd] = (int)param_1;
  iVar3 = param_3[3];
  param_1[0x27] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00432be0(1);
    }
    param_1[0x27] = iVar3;
  }
  iVar3 = param_3[10];
  param_1[0x26] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(0x28);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00431d70(1);
    }
    param_1[0x26] = iVar3;
  }
  iVar3 = param_3[4];
  param_1[6] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00431ca0(1);
    }
    param_1[6] = iVar3;
  }
  iVar3 = param_3[7];
  param_1[8] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00431670(1);
    }
    param_1[8] = iVar3;
  }
  iVar3 = param_3[8];
  param_1[9] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00431600(1);
    }
    param_1[9] = iVar3;
  }
  iVar3 = param_3[9];
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(4);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_004315e0();
    }
    if (*(ushort *)(param_1 + 0x4b) <= *(ushort *)((int)param_1 + 0x12e)) {
      FUN_00429870();
    }
    *(undefined4 *)(param_1[0x4c] + (uint)*(ushort *)((int)param_1 + 0x12e) * 4) = uVar1;
    *(short *)((int)param_1 + 0x12e) = *(short *)((int)param_1 + 0x12e) + 1;
  }
  else {
    if (*(ushort *)(param_1 + 0x4b) <= *(ushort *)((int)param_1 + 0x12e)) {
      FUN_00429870();
    }
    *(int *)(param_1[0x4c] + (uint)*(ushort *)((int)param_1 + 0x12e) * 4) = iVar3;
    *(short *)((int)param_1 + 0x12e) = *(short *)((int)param_1 + 0x12e) + 1;
  }
  param_1[0xb] = param_3[5];
  puVar2 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_006150ac;
  }
  *param_1 = (int)puVar2;
  local_a4 = 0;
  local_a0 = 0x411d47ae;
  local_9c = 0.0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x411d47ae;
  param_1[0x2f] = 0;
  fVar5 = (float10)FUN_0041f010();
  param_1[0x31] = (int)(float)fVar5;
  FUN_0042add0(&local_a4);
  iVar3 = *param_1;
  local_ac = local_9c;
  *(undefined4 *)(iVar3 + 4) = local_a4;
  *(undefined4 *)(iVar3 + 8) = local_a0;
  *(float *)(iVar3 + 0xc) = local_9c;
  if (*(ushort *)(param_2 + 4) <= *(ushort *)(param_2 + 6)) {
    FUN_00429870();
  }
  *(int **)(*(int *)(param_2 + 8) + (uint)*(ushort *)(param_2 + 6) * 4) = param_1;
  *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  puVar2 = (undefined4 *)FUN_00423d90(4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = param_1;
  }
  param_1[0x24] = (int)puVar2;
  param_1[0x2b] = 0x3c783e10;
  param_1[0x2c] = 0x42840000;
  iVar3 = FUN_00423d90(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0042b890(param_1);
  }
  param_1[3] = iVar3;
  iVar3 = FUN_00423d90(0x1a8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0042ac60(param_1);
  }
  param_1[2] = iVar3;
  iVar3 = FUN_00423d90(0x1c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00431100();
  }
  param_1[1] = iVar3;
  iVar3 = FUN_00423d90(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004295e0(param_1);
  }
  param_1[4] = iVar3;
  iVar3 = FUN_00423d90(0x17c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00422bc0();
  }
  param_1[5] = iVar3;
  iVar3 = FUN_00423d90(0x20);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00430ec0();
  }
  param_1[0x23] = iVar3;
  param_1[7] = param_3[0xb];
  if (param_3[0xb] == 0) {
    iVar3 = FUN_00423d90(0x34);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00430c40(param_1,1);
    }
    param_1[7] = iVar3;
  }
  iVar3 = param_3[6];
  if (iVar3 == 0) {
    iVar3 = FUN_00423d90(0xa8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00430ba0();
    }
  }
  param_1[10] = iVar3;
  iVar3 = FUN_00423d90(0xc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00422340(*param_3);
  }
  param_1[0x25] = iVar3;
  local_ac = 0.0;
  local_a8 = 0.0;
  param_1[0x3e] = 0;
  param_1[0x3d] = param_2;
  param_1[0x44] = 1;
  param_1[0x3f] = 0;
  iVar3 = __ftol();
  local_ac = (float)iVar3;
  param_1[0x40] = (int)local_ac;
  local_a8 = (float)(extraout_ST0 - (float10)iVar3);
  param_1[0x41] = (int)local_a8;
  iVar3 = FUN_00423d90(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00423fa0();
  }
  param_1[0x28] = iVar3;
  iVar3 = FUN_00423d90(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00423fa0();
  }
  param_1[0x29] = iVar3;
  iVar3 = (int)param_3[2] >> 1;
  FUN_00423e70(param_3[1],iVar3);
  FUN_00423e70(param_3[1] + iVar3,iVar3);
  *(undefined2 *)(param_1 + 0x46) = 10;
  fVar5 = (float10)log2((float10)0.8999999761581421);
  fVar6 = (float10)1.4426950408889634 *
          (float10)0.6931471805599453 * fVar5 * (float10)(float)param_1[0x2b];
  fVar5 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar5);
  fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
  param_1[0x48] = (int)(float)fVar5;
  FUN_00430970();
  FUN_0042fac0();
  iVar3 = FUN_00424020(param_4);
  param_1[0x3b] = param_5;
  param_1[0x3a] = iVar3;
  param_1[0x3c] = 10;
  local_ac = 1.0;
  FUN_0042b590();
  FUN_0042b560(s_static_object_0063bbf0);
  local_48 = 1;
  FUN_0041f3b0();
  local_8 = local_94;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0.0;
  iVar3 = FUN_00423d90(0xa8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar1 = FUN_0042b880();
    iVar3 = FUN_0042b7d0(uVar1,&local_ac,local_54,0,&local_a4);
  }
  param_1[0xc] = iVar3;
  FUN_0042b5e0();
  param_1[0x51] = 0x1e240;
  return param_1;
}


