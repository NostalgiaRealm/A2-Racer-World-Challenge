
/* ==== FUN_0042460c @ 0042460c ==== 
 * signature: undefined __register FUN_0042460c(int * param_1, undefined4 param_2)
 * body: 0042460c-00424639
 */

void FUN_0042460c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_00438804);
    if ((char)uVar1 != '\0') {
      FUN_0043e080((int)param_1,param_2);
    }
  }
  return;
}


