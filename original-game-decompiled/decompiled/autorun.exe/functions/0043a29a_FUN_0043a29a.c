
/* ==== FUN_0043a29a @ 0043a29a ==== 
 * signature: undefined __register FUN_0043a29a(int * param_1, int * param_2)
 * body: 0043a29a-0043a29b
 */

void FUN_0043a29a(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004377ec);
  if ((char)uVar1 == '\0') {
    FUN_0040f73c(param_1,param_2);
  }
  else {
    FUN_0043ab64((int)param_1,(char)param_2[7]);
    FUN_0043ab44((int)param_1,param_2[4]);
    FUN_0043a9f4((int)param_1,param_2[3]);
    *(short *)(param_1 + 2) = (short)param_2[2];
  }
  return;
}


