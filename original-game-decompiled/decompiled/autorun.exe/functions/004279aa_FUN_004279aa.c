
/* ==== FUN_004279aa @ 004279aa ==== 
 * signature: undefined __register FUN_004279aa(int * param_1, int * param_2)
 * body: 004279aa-004279ab
 */

void FUN_004279aa(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_004259c8((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_0042adf8((int)param_1);
    if (bVar1) {
      FUN_00424e58((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_00427824(param_2,'\x01');
    FUN_00428064(param_2);
  }
  FUN_00427890((int)param_1,param_2);
  FUN_004259c8((int)param_1,0xb02c,param_2,0);
  FUN_004275f4(param_1);
  return;
}


