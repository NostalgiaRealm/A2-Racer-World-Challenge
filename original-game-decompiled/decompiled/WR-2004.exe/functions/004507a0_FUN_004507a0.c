
/* ==== FUN_004507a0 @ 004507a0 ==== 
 * signature: undefined FUN_004507a0(void)
 * body: 004507a0-004508b9
 */

float10 __fastcall FUN_004507a0(int param_1)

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
  
  if (*(float *)(param_1 + 0x4c) < 0.0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 8);
    }
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x48));
    puVar1 = (undefined4 *)thunk_FUN_00479a60(iVar3 * 4);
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
          (*(code *)(&DAT_00655bd4)[iVar2])
                    (*(undefined4 *)((int)&DAT_0062f168 + iVar4),*(int *)(iVar5 + 4) * uVar6 + iVar5
                     ,(uVar6 + 1) * *(int *)(iVar5 + 4) + iVar5,&local_c);
          iVar5 = iVar4 + 4;
          local_1c = SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + local_c * local_c) *
                     *(float *)((int)&DAT_0062f17c + iVar4) + local_1c;
          iVar4 = iVar5;
        } while (iVar5 < 0x14);
        iVar4 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(float *)(*(int *)(param_1 + 0x48) + uVar6 * 4) =
             local_1c + *(float *)(*(int *)(param_1 + 0x48) + iVar4);
      } while (uVar6 < iVar3 - 1U);
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + iVar3 * 4);
  }
  return (float10)*(float *)(param_1 + 0x4c);
}


