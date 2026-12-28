
/* ==== FUN_0043d03d @ 0043d03d ==== 
 * signature: undefined __register FUN_0043d03d(int * param_1, int param_2, undefined4 param_3)
 * body: 0043d03d-0043d03f
 */

void FUN_0043d03d(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[0x90]) {
    param_1[0x90] = param_2;
    if (param_2 != 0) {
      FUN_00413c10(param_2,(int)param_1,param_3);
    }
    FUN_0043cfa0(param_1);
  }
  return;
}


