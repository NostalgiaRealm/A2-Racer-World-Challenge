
/* ==== FUN_00511e00 @ 00511e00 ==== 
 * signature: undefined FUN_00511e00(void)
 * body: 00511e00-00511e44
 */

void __thiscall FUN_00511e00(int param_1,float param_2)

{
  int iVar1;
  
  if (((param_2 != *(float *)(param_1 + 0xec)) &&
      (*(float *)(param_1 + 0xec) = param_2, (*(uint *)(param_1 + 8) >> 3 & 1) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0)) {
    FUN_00511c20();
    FUN_00511e50(iVar1,param_2);
  }
  return;
}


