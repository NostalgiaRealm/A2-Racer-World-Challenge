
/* ==== FUN_0042dbbd @ 0042dbbd ==== 
 * signature: undefined __register FUN_0042dbbd(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042dbbd-0042dbbf
 */

void FUN_0042dbbd(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)param_1[3] != (int *)0x0) {
    uVar1 = param_4;
    FUN_0042dbc0((int *)param_1[3],param_4,param_3,param_4);
    param_3 = uVar1;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_0042dbc0((int *)param_1[2],param_4,param_3,param_4);
  }
  FUN_00402d60(param_1);
  return;
}


