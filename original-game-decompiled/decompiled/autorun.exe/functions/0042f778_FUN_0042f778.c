
/* ==== FUN_0042f778 @ 0042f778 ==== 
 * signature: undefined __register FUN_0042f778(int param_1, int * param_2)
 * body: 0042f778-0042f7a0
 */

void FUN_0042f778(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f400);
    if ((char)uVar1 != '\0') {
      FUN_0042f750(param_1,(int)param_2);
    }
  }
  return;
}


