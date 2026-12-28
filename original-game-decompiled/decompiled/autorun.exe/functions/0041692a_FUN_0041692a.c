
/* ==== FUN_0041692a @ 0041692a ==== 
 * signature: undefined __register FUN_0041692a(int * param_1, undefined4 * param_2)
 * body: 0041692a-00416985
 */

void FUN_0041692a(int *param_1,undefined4 *param_2)

{
  byte abStack_134 [11];
  byte local_129 [33];
  byte local_108 [256];
  
  if (param_2 != (undefined4 *)0x0) {
    FUN_0041669c((int)param_1,(undefined4 *)abStack_134);
    FUN_00402a78((undefined4 *)local_129,0x20,0);
    FUN_00403c44(local_108,param_2,0xff);
    FUN_00402954(local_129,local_108,0x1f);
    FUN_004166b4(param_1,abStack_134);
  }
  return;
}


