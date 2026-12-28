
/* ==== FUN_0056eca0 @ 0056eca0 ==== 
 * signature: undefined FUN_0056eca0(void)
 * body: 0056eca0-0056ecfe
 */

void __fastcall FUN_0056eca0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    fVar1 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x84);
    fVar2 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x88);
    fVar3 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x88);
    *(float *)(param_1 + 0x28) =
         SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) + *(float *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x8c);
  }
  return;
}


