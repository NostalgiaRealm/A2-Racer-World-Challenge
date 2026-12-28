
/* ==== FUN_0042788e @ 0042788e ==== 
 * signature: undefined __register FUN_0042788e(int param_1, int * param_2)
 * body: 0042788e-0042788f
 */

void FUN_0042788e(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
  if ((char)uVar1 == '\0') {
    FUN_00423510((int *)(param_1 + 0x134),(int)param_2);
  }
  else {
    FUN_00423510((int *)(param_1 + 0x16c),(int)param_2);
    FUN_00423510((int *)(param_1 + 0x180),(int)param_2);
  }
  param_2[9] = 0;
  return;
}


