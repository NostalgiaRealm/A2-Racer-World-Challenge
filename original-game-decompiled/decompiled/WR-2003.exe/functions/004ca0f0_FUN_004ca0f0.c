
/* ==== FUN_004ca0f0 @ 004ca0f0 ==== 
 * signature: undefined FUN_004ca0f0(void)
 * body: 004ca0f0-004ca1a5
 */

int __thiscall FUN_004ca0f0(int param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x40),(uint)*(ushort *)(param_1 + 0x46) << 2);
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


