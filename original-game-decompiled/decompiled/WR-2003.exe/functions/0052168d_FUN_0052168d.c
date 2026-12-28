
/* ==== FUN_0052168d @ 0052168d ==== 
 * signature: undefined FUN_0052168d(void)
 * body: 0052168d-00521786
 */

void __fastcall FUN_0052168d(int param_1)

{
  float10 fVar1;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_005213ea(3);
    break;
  case 2:
    FUN_005213ea(4);
    break;
  case 3:
    FUN_005213ea(2);
    thunk_FUN_004825b0();
    local_8 = FUN_00539930();
    FUN_0053bd70();
    FUN_00539910();
    fVar1 = (float10)FUN_00538720();
    FUN_005398f0((float)fVar1);
    FUN_0053bd70();
    FUN_00539910();
    fVar1 = (float10)FUN_0053b000();
    FUN_005398d0((float)fVar1);
    break;
  case 4:
    FUN_00538f00(local_10);
    FUN_0053d5f0();
    local_c = FUN_00538ee0();
    FUN_0053dbb0();
    if (local_c == 2) {
      FUN_005213ea(2);
    }
    else {
      FUN_005213ea(5);
    }
  }
  return;
}


