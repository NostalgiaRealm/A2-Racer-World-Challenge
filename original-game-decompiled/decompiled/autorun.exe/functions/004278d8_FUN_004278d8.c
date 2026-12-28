
/* ==== FUN_004278d8 @ 004278d8 ==== 
 * signature: undefined __register FUN_004278d8(int * param_1, int * param_2, undefined4 param_3)
 * body: 004278d8-004279a9
 */

void FUN_004278d8(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00402f3c(param_2,param_1,param_3);
  FUN_004259c8((int)param_1,0xb02c,param_2,1);
  FUN_00427844((int)param_1,param_2);
  if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
    FUN_004259c8((int)param_2,0xb009,0,0);
    FUN_004259c8((int)param_2,0xb008,0,0);
    FUN_004259c8((int)param_2,0xb023,0,0);
    FUN_004259c8((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_0042adf8((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x74))();
      }
    }
    else {
      FUN_004259c8((int)param_2,0xb011,0,0);
      FUN_004281fc(param_1);
    }
    FUN_00427538(param_1,param_2);
  }
  FUN_004259c8((int)param_1,0xb036,param_2,1);
  return;
}


