
/* ==== FUN_004d47a0 @ 004d47a0 ==== 
 * signature: undefined FUN_004d47a0(void)
 * body: 004d47a0-004d47f6
 */

void __fastcall FUN_004d47a0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060d734;
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x31),(uint)*(ushort *)((int)param_1 + 0x37) << 2);
  *(undefined2 *)((int)param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0x37) = 0;
  *(undefined4 *)((int)param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_0060d6fc;
  FUN_004a47a0();
  return;
}


