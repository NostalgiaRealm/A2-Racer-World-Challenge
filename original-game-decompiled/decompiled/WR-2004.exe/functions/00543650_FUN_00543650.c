
/* ==== FUN_00543650 @ 00543650 ==== 
 * signature: undefined FUN_00543650(void)
 * body: 00543650-00543760
 */

void __thiscall FUN_00543650(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xa0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      iVar10 = 0;
      fVar2 = *(float *)(iVar1 + 0x1c0);
      fVar3 = *(float *)(iVar1 + 0x1c4);
      iVar4 = *(int *)(param_2 + 0xc);
      fVar5 = *(float *)(iVar1 + 0x1c8);
      fVar6 = *(float *)(*(int *)(iVar4 + 0x5c) + 0x24);
      if (*(short *)(iVar4 + 0x7c) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(iVar4 + 0x78) + iVar10 * 4);
          if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
             (iVar1 = *(int *)(*(int *)(iVar1 + 8) + 0xa0), iVar1 != 0)) {
            iVar1 = *(int *)(iVar1 + 8);
            fVar7 = fVar2 - *(float *)(iVar1 + 0x1c0);
            fVar9 = fVar3 - *(float *)(iVar1 + 0x1c4);
            fVar8 = fVar5 - *(float *)(iVar1 + 0x1c8);
            if (ABS(SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8)) / fVar6 <
                *(float *)(param_1 + 0x10)) {
              *(undefined1 *)(param_1 + 0x18) = 0;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)*(ushort *)(iVar4 + 0x7c));
      }
    }
    FUN_004d1ab0(0);
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
  }
  return;
}


