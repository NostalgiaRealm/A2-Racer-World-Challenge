
/* ==== FUN_00414650 @ 00414650 ==== 
 * signature: undefined FUN_00414650(void)
 * body: 00414650-004146d9
 */

void __fastcall FUN_00414650(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *(int *)(param_1 + 0x14) + 1;
  *(uint *)(param_1 + 0x14) = uVar4;
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < uVar4) {
    *(uint *)(param_1 + 0x14) = uVar1;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    fVar3 = (float)*(uint *)(param_1 + 0x14) / (float)(int)uVar1;
    if (fVar3 < 0.0) {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x278) = 0;
      return;
    }
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    *(float *)(*(int *)(iVar2 + 8) + 0x278) = fVar3;
  }
  return;
}


