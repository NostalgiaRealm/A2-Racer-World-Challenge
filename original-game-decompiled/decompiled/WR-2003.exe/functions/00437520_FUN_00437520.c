
/* ==== FUN_00437520 @ 00437520 ==== 
 * signature: undefined FUN_00437520(void)
 * body: 00437520-0043757d
 */

void __thiscall FUN_00437520(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x90) =
       *(float *)(param_1 + 0x34) * *param_2 * param_3 + *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) =
       *(float *)(param_1 + 0x38) * fVar1 * param_3 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) =
       *(float *)(param_1 + 0x3c) * fVar2 * param_3 + *(float *)(param_1 + 0x98);
  return;
}


