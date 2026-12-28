
/* ==== FUN_0048b200 @ 0048b200 ==== 
 * signature: undefined FUN_0048b200(void)
 * body: 0048b200-0048b2fd
 */

undefined4 FUN_0048b200(undefined4 *param_1)

{
  int *piVar1;
  int local_2c;
  ushort local_28;
  ushort uStack_26;
  undefined4 local_1c;
  uint local_16;
  
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004877c0(param_1);
  FUN_0048dea0(1);
  FUN_0047bb80(local_1c,(local_16 & 0xffff) * 0xc);
  FUN_004e3370(local_2c,local_2c + (uint)local_28 * 4);
  FUN_0047bb80(local_2c,(uint)uStack_26 << 2);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 0;
}


