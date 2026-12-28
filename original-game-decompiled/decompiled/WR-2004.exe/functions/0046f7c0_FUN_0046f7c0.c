
/* ==== FUN_0046f7c0 @ 0046f7c0 ==== 
 * signature: undefined FUN_0046f7c0(void)
 * body: 0046f7c0-0046f8c1
 */

float10 __thiscall FUN_0046f7c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float local_c;
  undefined1 local_8 [8];
  
  iVar2 = *param_2;
  uVar6 = 0;
  local_c = 0.0;
  if (*(short *)(iVar2 + 2) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x3c);
      if (uVar6 == 0) {
        fVar7 = (float10)FUN_00482530();
        if (fVar7 <= (float10)0.0) {
          fVar7 = (float10)0.0;
        }
        else {
          fVar7 = (float10)FUN_00482540();
          fVar8 = (float10)FUN_00482530();
          fVar7 = ((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                  (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                  ((float10)(float)fVar7 / fVar8) * (float10)*(float *)(param_1 + 0x78);
        }
      }
      else {
        uVar4 = (uint)*(byte *)(iVar2 + 6 + uVar6);
        iVar5 = iVar1 + 0xc + uVar4 * 0x14;
        if (*(char *)(iVar1 + 0x1d + uVar4 * 0x14) == '\0') {
          iVar5 = iVar1 + 0x28c;
        }
        uVar4 = (uint)*(byte *)(iVar2 + 5 + uVar6);
        iVar2 = iVar1 + 0xc + uVar4 * 0x14;
        if (*(char *)(iVar1 + 0x1d + uVar4 * 0x14) == '\0') {
          iVar2 = iVar1 + 0x28c;
        }
        pfVar3 = (float *)FUN_0046f710(local_8,iVar2,iVar5);
        fVar7 = (float10)*pfVar3;
      }
      iVar2 = *param_2;
      uVar6 = uVar6 + 1;
      local_c = (float)((float10)*(float *)(param_1 + 0x10) * (float10)*(float *)(param_1 + 0x78) +
                        fVar7 + (float10)local_c);
    } while (uVar6 < *(ushort *)(iVar2 + 2));
  }
  return (float10)local_c;
}


