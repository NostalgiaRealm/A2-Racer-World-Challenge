
/* ==== FUN_004d8730 @ 004d8730 ==== 
 * signature: undefined FUN_004d8730(void)
 * body: 004d8730-004d8793
 */

void __fastcall FUN_004d8730(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0061973c;
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x31),(uint)*(ushort *)((int)param_1 + 0x37) << 2);
  *(undefined2 *)((int)param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0x37) = 0;
  *(undefined4 *)((int)param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_00619704;
  FUN_004a6cd0();
  return;
}


