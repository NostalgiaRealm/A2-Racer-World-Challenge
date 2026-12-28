
/* ==== FUN_00414590 @ 00414590 ==== 
 * signature: undefined FUN_00414590(void)
 * body: 00414590-00414628
 */

void __fastcall FUN_00414590(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  FUN_004141e0(100);
  uVar4 = *(int *)(param_1 + 0x3c) + 1;
  *(uint *)(param_1 + 0x3c) = uVar4;
  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar1 < uVar4) {
    *(uint *)(param_1 + 0x3c) = uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    fVar3 = (float)*(uint *)(param_1 + 0x3c) / (float)(int)uVar1;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    *(float *)(*(int *)(iVar2 + 8) + 0x278) = fVar3;
  }
  FUN_00414c30(1);
  return;
}


