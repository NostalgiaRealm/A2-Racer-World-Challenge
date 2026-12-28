
/* ==== FUN_0048b430 @ 0048b430 ==== 
 * signature: undefined FUN_0048b430(void)
 * body: 0048b430-0048b546
 */

undefined4 FUN_0048b430(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  local_c = param_4;
  local_8 = 0;
  local_4 = 0;
  if (param_2 != (int)&local_16 + 2) {
    FUN_0048dea0(1);
    FUN_004c2ab0(param_2);
  }
  if (param_3 != &local_1c) {
    FUN_0048dea0(1);
    FUN_004c2ab0(param_3);
  }
  local_8 = 1;
  FUN_004877c0(param_1);
  uVar2 = local_4;
  FUN_0048dea0(1);
  FUN_0047bb80(local_1c,(local_16 & 0xffff) * 0xc);
  local_18 = 0;
  local_16 = local_16 & 0xffff0000;
  local_1c = 0;
  FUN_004c2f80(1);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return uVar2;
}


