
/* ==== FUN_00451f20 @ 00451f20 ==== 
 * signature: undefined FUN_00451f20(void)
 * body: 00451f20-0045203f
 */

float10 __fastcall FUN_00451f20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float local_1c;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  if (0.0 <= *(float *)(param_1 + 0x4c)) {
    return (float10)*(float *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 8);
  }
  FUN_00423dd0(*(undefined4 *)(param_1 + 0x48));
  puVar1 = (undefined4 *)FUN_00423d90(iVar3 * 4);
  uVar6 = 0;
  *(undefined4 **)(param_1 + 0x48) = puVar1;
  *puVar1 = 0;
  if (iVar3 != 1) {
    do {
      local_1c = 0.0;
      iVar4 = 0;
      do {
        iVar5 = *(int *)(param_1 + 0x40);
        if (iVar5 == 0) {
          iVar2 = 0;
          iVar5 = 0;
        }
        else {
          iVar2 = *(int *)(iVar5 + 0x10);
          iVar5 = *(int *)(iVar5 + 0xc);
        }
        (*(code *)(&DAT_006640bc)[iVar2])
                  (*(undefined4 *)((int)&DAT_0063d300 + iVar4),*(int *)(iVar5 + 4) * uVar6 + iVar5,
                   (uVar6 + 1) * *(int *)(iVar5 + 4) + iVar5,&local_c);
        iVar5 = iVar4 + 4;
        local_1c = SQRT(local_c * local_c + fStack_8 * fStack_8 + fStack_4 * fStack_4) *
                   *(float *)((int)&DAT_0063d314 + iVar4) + local_1c;
        iVar4 = iVar5;
      } while (iVar5 < 0x14);
      iVar4 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(float *)(*(int *)(param_1 + 0x48) + uVar6 * 4) =
           local_1c + *(float *)(*(int *)(param_1 + 0x48) + iVar4);
    } while (uVar6 < iVar3 - 1U);
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + iVar3 * 4);
  return (float10)*(float *)(param_1 + 0x4c);
}


