
/* ==== FUN_00427890 @ 00427890 ==== 
 * signature: undefined __register FUN_00427890(int param_1, int * param_2)
 * body: 00427890-004278d7
 */

void FUN_00427890(int param_1,int *param_2)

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


