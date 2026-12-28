
/* ==== FUN_0052f368 @ 0052f368 ==== 
 * signature: undefined FUN_0052f368(void)
 * body: 0052f368-0052f3fb
 */

void __thiscall FUN_0052f368(int param_1,undefined4 param_2)

{
  float10 fVar1;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_0052f4b1();
  fVar1 = (float10)FUN_0052f3fc();
  FUN_004024e0((float)fVar1);
  *(undefined4 *)(param_1 + 0xc4) = 3;
  FUN_0052f4d3(param_2);
  FUN_00477f50(&DAT_006664b4);
  FUN_0051c7fc(0,0,local_8);
  FUN_004780a0();
  FUN_00477f50(&DAT_006664b8);
  FUN_0051c7fc(1,0,local_c);
  FUN_004780a0();
  return;
}


