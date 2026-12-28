
/* ==== FUN_00471660 @ 00471660 ==== 
 * signature: undefined FUN_00471660(void)
 * body: 00471660-0047177a
 */

float10 __thiscall FUN_00471660(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float local_10;
  undefined1 local_8 [8];
  
  iVar2 = *param_2;
  uVar6 = 0;
  local_10 = 0.0;
  if (*(short *)(iVar2 + 2) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x3c);
      if (uVar6 == 0) {
        fVar7 = (float10)FUN_004845f0();
        if (fVar7 <= (float10)0.0) {
          fVar7 = (float10)0.0;
        }
        else {
          fVar7 = (float10)FUN_00484600();
          fVar8 = (float10)FUN_004845f0();
          fVar7 = ((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                  (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                  ((float10)(float)fVar7 / fVar8) * (float10)*(float *)(param_1 + 0x78);
        }
      }
      else {
        uVar4 = (uint)*(byte *)(iVar2 + 6 + uVar6);
        iVar5 = iVar1 + 0x28c;
        if (*(char *)(iVar1 + 0x1d + uVar4 * 0x14) != '\0') {
          iVar5 = iVar1 + 0xc + uVar4 * 0x14;
        }
        uVar4 = (uint)*(byte *)(iVar2 + 5 + uVar6);
        iVar2 = iVar1 + 0xc + uVar4 * 0x14;
        if (*(char *)(iVar1 + 0x1d + uVar4 * 0x14) == '\0') {
          iVar2 = iVar1 + 0x28c;
        }
        pfVar3 = (float *)FUN_004715b0(local_8,iVar2,iVar5);
        fVar7 = (float10)*pfVar3;
      }
      iVar2 = *param_2;
      uVar6 = uVar6 + 1;
      local_10 = (float)((float10)*(float *)(param_1 + 0x78) * (float10)*(float *)(param_1 + 0x10) +
                         fVar7 + (float10)local_10);
    } while (uVar6 < *(ushort *)(iVar2 + 2));
    return (float10)local_10;
  }
  return (float10)0.0;
}


