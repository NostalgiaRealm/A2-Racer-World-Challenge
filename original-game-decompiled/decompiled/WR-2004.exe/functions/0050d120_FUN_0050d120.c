
/* ==== FUN_0050d120 @ 0050d120 ==== 
 * signature: undefined FUN_0050d120(void)
 * body: 0050d120-0050d164
 */

void __thiscall FUN_0050d120(int param_1,float param_2)

{
  int iVar1;
  
  if (((param_2 != *(float *)(param_1 + 0xec)) &&
      (*(float *)(param_1 + 0xec) = param_2, (*(uint *)(param_1 + 8) >> 3 & 1) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0)) {
    FUN_0050cf00();
    FUN_0050d170(iVar1,param_2);
  }
  return;
}


