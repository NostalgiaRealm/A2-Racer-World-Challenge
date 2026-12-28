
/* ==== FUN_0043ee20 @ 0043ee20 ==== 
 * signature: undefined FUN_0043ee20(void)
 * body: 0043ee20-0043f18a
 */

void __thiscall FUN_0043ee20(int param_1,float *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_f4;
  float local_f0;
  float *local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0 [4];
  float local_c0;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a0 [6];
  float local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float afStack_70 [8];
  float afStack_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [32];
  
  iVar6 = *(int *)(param_1 + 0x40);
  FUN_00438620(iVar6 + 0x78,*(undefined4 *)(param_1 + 0x38));
  FUN_00429780(&local_e0,iVar6 + 0x88,*(undefined4 *)(param_1 + 0x3c));
  fVar7 = (float10)FUN_0041ee20();
  if (*(char *)(param_1 + 0x34) == '\x01') {
    fVar7 = (float10)FUN_0043e330(&local_e0);
  }
  local_d0[0] = *(float *)(*(int *)(param_1 + 0x10) + 0x9c);
  fVar4 = *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x44) * *param_2;
  local_d0[1] = (float)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x9c);
  iVar6 = 0;
  pfVar5 = local_d0;
  do {
    if ((*(byte *)*pfVar5 & 0xc) == 0) {
      FUN_00436ed0(iVar6 + 0x98 + *(int *)(param_1 + 0x40),(int)local_a0 + iVar6);
    }
    else {
      *(undefined4 *)((int)local_a0 + iVar6) = 0;
      *(undefined4 *)((int)local_a0 + iVar6 + 4) = 0;
      *(undefined4 *)((int)local_a0 + iVar6 + 8) = 0;
    }
    iVar6 = iVar6 + 0x10;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 < 0x20);
  local_ec = local_d0;
  local_f0 = 0.0;
  local_f4 = 1.0;
  iVar6 = 0;
  local_b4 = (local_a0[0] - local_a0[4]) * local_e0 +
             (local_a0[1] - local_a0[5]) * local_dc + (local_a0[2] - local_88) * local_d8;
  do {
    bVar1 = *(byte *)*local_ec;
    *(undefined4 *)((int)afStack_70 + iVar6) = 0;
    *(undefined4 *)((int)afStack_70 + iVar6 + 4) = 0;
    *(undefined4 *)((int)afStack_70 + iVar6 + 8) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6 + 4) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6 + 8) = 0;
    if ((bVar1 & 0xc) == 0) {
      local_d0[3] = local_dc * local_f4;
      local_c0 = local_d8 * local_f4;
      local_d0[2] = local_e0 * local_f4;
      local_b8 = local_c0;
      FUN_004200f0(local_d0 + 2,local_20 + iVar6);
      FUN_00437410(iVar6 + 0x98 + *(int *)(param_1 + 0x40),local_20 + iVar6,local_d0 + 2,&local_b0,
                   &local_80);
      *(undefined4 *)((int)afStack_70 + iVar6) = local_b0;
      *(undefined4 *)((int)afStack_70 + iVar6 + 4) = local_ac;
      iVar2 = *(int *)(param_1 + 0x40);
      *(undefined4 *)((int)afStack_70 + iVar6 + 8) = local_a8;
      *(undefined4 *)((int)afStack_50 + iVar6) = local_80;
      *(undefined4 *)((int)afStack_50 + iVar6 + 4) = local_7c;
      *(undefined4 *)((int)afStack_50 + iVar6 + 8) = local_78;
      FUN_00436050(iVar6 + 0x98 + iVar2,&local_b0,&local_80,&local_30);
      local_f0 = local_30 * local_d0[2] + local_2c * local_d0[3] + local_28 * local_c0 + local_f0;
    }
    local_f4 = local_f4 * -1.0;
    local_ec = local_ec + 1;
    iVar6 = iVar6 + 0x10;
  } while (iVar6 < 0x20);
  if (1e-10 < local_f0) {
    local_f0 = ((float)fVar7 * *param_2 - local_b4) / local_f0;
    if (fVar4 < ABS(local_f0)) {
      local_f0 = fVar4;
    }
    pfVar5 = local_d0;
    iVar6 = 0;
    do {
      pbVar3 = (byte *)*pfVar5;
      if ((*pbVar3 & 0xc) == 0) {
        *(float *)(pbVar3 + 0xc0) =
             local_f0 * *(float *)((int)afStack_70 + iVar6) + *(float *)(pbVar3 + 0xc0);
        *(float *)(pbVar3 + 0xc4) =
             local_f0 * *(float *)((int)afStack_70 + iVar6 + 4) + *(float *)(pbVar3 + 0xc4);
        *(float *)(pbVar3 + 200) =
             local_f0 * *(float *)((int)afStack_70 + iVar6 + 8) + *(float *)(pbVar3 + 200);
        *(float *)(pbVar3 + 0xb0) =
             local_f0 * *(float *)((int)afStack_50 + iVar6) + *(float *)(pbVar3 + 0xb0);
        *(float *)(pbVar3 + 0xb4) =
             local_f0 * *(float *)((int)afStack_50 + iVar6 + 4) + *(float *)(pbVar3 + 0xb4);
        *(float *)(pbVar3 + 0xb8) =
             local_f0 * *(float *)((int)afStack_50 + iVar6 + 8) + *(float *)(pbVar3 + 0xb8);
      }
      iVar6 = iVar6 + 0x10;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 < 0x20);
  }
  return;
}


