
/* ==== FUN_005487a0 @ 005487a0 ==== 
 * signature: undefined FUN_005487a0(void)
 * body: 005487a0-005487cb
 */

void __thiscall FUN_005487a0(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar1;
  if (*(float *)(param_1 + 0xc) < fVar1) {
    FUN_00548990();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


