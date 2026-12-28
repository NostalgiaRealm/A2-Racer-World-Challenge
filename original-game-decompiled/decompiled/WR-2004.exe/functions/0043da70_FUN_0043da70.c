
/* ==== FUN_0043da70 @ 0043da70 ==== 
 * signature: undefined FUN_0043da70(void)
 * body: 0043da70-0043ddd2
 */

void __thiscall FUN_0043da70(int param_1,float *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_f0;
  float local_ec;
  float *local_e8;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc [4];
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
  FUN_00437590(iVar6 + 0x78,*(undefined4 *)(param_1 + 0x38));
  FUN_00428df0(&local_dc,iVar6 + 0x88,*(undefined4 *)(param_1 + 0x3c));
  fVar7 = (float10)FUN_0041e7b0();
  if (*(char *)(param_1 + 0x34) == '\x01') {
    fVar7 = (float10)FUN_0043cfa0(&local_dc);
  }
  local_bc[0] = *(float *)(*(int *)(param_1 + 0x10) + 0x9c);
  fVar4 = *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x44) * *param_2;
  local_bc[1] = (float)*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x9c);
  iVar6 = 0;
  pfVar5 = local_bc;
  do {
    if ((*(byte *)*pfVar5 & 0xc) == 0) {
      FUN_00435f50(iVar6 + 0x98 + *(int *)(param_1 + 0x40),(int)local_a0 + iVar6);
    }
    else {
      *(undefined4 *)((int)local_a0 + iVar6) = 0;
      *(undefined4 *)((int)local_a0 + iVar6 + 4) = 0;
      *(undefined4 *)((int)local_a0 + iVar6 + 8) = 0;
    }
    iVar6 = iVar6 + 0x10;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 < 0x20);
  local_e8 = local_bc;
  local_ec = 0.0;
  local_f0 = 1.0;
  iVar6 = 0;
  local_bc[2] = (local_a0[0] - local_a0[4]) * local_dc +
                (local_a0[1] - local_a0[5]) * local_d8 + (local_a0[2] - local_88) * local_d4;
  do {
    bVar1 = *(byte *)*local_e8;
    *(undefined4 *)((int)afStack_70 + iVar6) = 0;
    *(undefined4 *)((int)afStack_70 + iVar6 + 4) = 0;
    *(undefined4 *)((int)afStack_70 + iVar6 + 8) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6 + 4) = 0;
    *(undefined4 *)((int)afStack_50 + iVar6 + 8) = 0;
    if ((bVar1 & 0xc) == 0) {
      local_c8 = local_d8 * local_f0;
      local_c4 = local_d4 * local_f0;
      local_cc = local_dc * local_f0;
      FUN_0041fa70(&local_cc,local_20 + iVar6);
      FUN_00436450(iVar6 + 0x98 + *(int *)(param_1 + 0x40),local_20 + iVar6,&local_cc,local_bc + 3,
                   &local_80);
      *(float *)((int)afStack_70 + iVar6) = local_bc[3];
      *(undefined4 *)((int)afStack_70 + iVar6 + 4) = local_ac;
      iVar2 = *(int *)(param_1 + 0x40);
      *(undefined4 *)((int)afStack_70 + iVar6 + 8) = local_a8;
      *(undefined4 *)((int)afStack_50 + iVar6) = local_80;
      *(undefined4 *)((int)afStack_50 + iVar6 + 4) = local_7c;
      *(undefined4 *)((int)afStack_50 + iVar6 + 8) = local_78;
      FUN_00435170(iVar6 + 0x98 + iVar2,local_bc + 3,&local_80,&local_30);
      local_ec = local_30 * local_cc + local_2c * local_c8 + local_28 * local_c4 + local_ec;
    }
    local_f0 = local_f0 * -1.0;
    local_e8 = local_e8 + 1;
    iVar6 = iVar6 + 0x10;
  } while (iVar6 < 0x20);
  if (1e-10 < local_ec) {
    local_ec = ((float)fVar7 * *param_2 - local_bc[2]) / local_ec;
    if (fVar4 < ABS(local_ec)) {
      local_ec = fVar4;
    }
    pfVar5 = local_bc;
    iVar6 = 0;
    do {
      pbVar3 = (byte *)*pfVar5;
      if ((*pbVar3 & 0xc) == 0) {
        *(float *)(pbVar3 + 0xc0) =
             local_ec * *(float *)((int)afStack_70 + iVar6) + *(float *)(pbVar3 + 0xc0);
        *(float *)(pbVar3 + 0xc4) =
             local_ec * *(float *)((int)afStack_70 + iVar6 + 4) + *(float *)(pbVar3 + 0xc4);
        *(float *)(pbVar3 + 200) =
             local_ec * *(float *)((int)afStack_70 + iVar6 + 8) + *(float *)(pbVar3 + 200);
        *(float *)(pbVar3 + 0xb0) =
             local_ec * *(float *)((int)afStack_50 + iVar6) + *(float *)(pbVar3 + 0xb0);
        *(float *)(pbVar3 + 0xb4) =
             local_ec * *(float *)((int)afStack_50 + iVar6 + 4) + *(float *)(pbVar3 + 0xb4);
        *(float *)(pbVar3 + 0xb8) =
             local_ec * *(float *)((int)afStack_50 + iVar6 + 8) + *(float *)(pbVar3 + 0xb8);
      }
      iVar6 = iVar6 + 0x10;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 < 0x20);
  }
  return;
}


