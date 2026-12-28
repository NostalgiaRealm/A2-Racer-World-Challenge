
/* ==== FUN_004408f0 @ 004408f0 ==== 
 * signature: undefined FUN_004408f0(void)
 * body: 004408f0-00440a92
 */

void __thiscall FUN_004408f0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float local_70;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(short *)(*(int *)(param_1 + 4) + 0x3e) < 2) {
    FUN_0043da00();
    return;
  }
  FUN_0042cb30();
  if ((**(uint **)(param_2 + 0xc) & 0x3000) != 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = *(ushort *)(iVar2 + 0x36) - 1;
    while (-1 < iVar4) {
      iVar4 = iVar4 + -1;
      *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x38) + 4 + iVar4 * 4) + 0x24) = 0;
    }
  }
  if ((**(uint **)(param_2 + 0xc) & 0xc00) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar5 = (uint)*(ushort *)(iVar2 + 0x36);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar4 = *(int *)(*(int *)(iVar2 + 0x38) + uVar5 * 4);
      iVar3 = *(int *)(iVar4 + 0x28);
      local_70 = *(float *)(*(int *)(iVar3 + 0xc) + 0x120) * *(float *)(iVar4 + 0x24);
      *(float *)(iVar4 + 0x24) = local_70;
      if (((0.0 <= local_70) && (*(int *)(iVar3 + 0x10) == 0)) &&
         (*(int *)(*(int *)(iVar4 + 0x2c) + 0x10) == 0)) {
        FUN_00440220(iVar3,*(int *)(iVar4 + 0x2c));
        fVar6 = (float10)FUN_004401d0(local_28,local_24,local_20,local_1c,local_18);
        fVar7 = (float10)FUN_004401d0(local_3c,local_38,local_34,local_30,local_2c);
        fVar1 = (float)(fVar7 + (float10)(float)fVar6);
        fVar6 = (fVar7 + (float10)(float)fVar6) * (float10)0.1;
        if (fVar6 < (float10)local_70) {
          local_70 = (float)fVar6;
        }
        if (1e-10 <= fVar1) {
          FUN_00440460(local_70 / fVar1);
        }
        else {
          local_70 = 0.0;
        }
        iVar3 = *(int *)(*(int *)(iVar4 + 0x28) + 0xc);
        *(float *)(iVar3 + 0x68) = local_70 + *(float *)(iVar3 + 0x68);
        *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x24) - local_70;
      }
    }
  }
  return;
}


