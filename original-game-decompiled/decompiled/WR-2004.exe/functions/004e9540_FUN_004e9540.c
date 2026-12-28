
/* ==== FUN_004e9540 @ 004e9540 ==== 
 * signature: undefined FUN_004e9540(void)
 * body: 004e9540-004e9689
 */

int __thiscall FUN_004e9540(int param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_00479a20(*(undefined4 *)(param_1 + 0xc4),(uint)*(ushort *)(param_1 + 0xca) * 0xc);
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  FUN_00479a20(*(undefined4 *)(param_1 + 0xbc),(uint)*(ushort *)(param_1 + 0xc2) * 0xc);
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_00479a20(*(undefined4 *)(param_1 + 0xb4),(uint)*(ushort *)(param_1 + 0xba) * 0xc);
  *(undefined2 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xba) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  FUN_004f7b70(*(int *)(param_1 + 0xac),
               *(int *)(param_1 + 0xac) + (uint)*(ushort *)(param_1 + 0xb0) * 0x18);
  FUN_00479a20(*(undefined4 *)(param_1 + 0xac),(uint)*(ushort *)(param_1 + 0xb2) * 0x18);
  *(undefined2 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x98);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x94);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00475e70();
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


