
/* ==== FUN_00576630 @ 00576630 ==== 
 * signature: undefined FUN_00576630(void)
 * body: 00576630-00576725
 */

uint __thiscall FUN_00576630(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint in_EAX;
  uint3 uVar3;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar3 = (uint3)((uint)*(int *)(param_1 + 0x1c) >> 8);
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
    return (uint)uVar3 << 8;
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20)) {
    return (uint)uVar3 << 8;
  }
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  for (puVar1 = *(undefined4 **)(param_1 + 0xc); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_00576688;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_00576688:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_005766b8;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_005766b8:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x14);
  for (puVar1 = *(undefined4 **)(param_1 + 0x14); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_005766e8;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_005766e8:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_00576718;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
LAB_00576718:
  return (uint)puVar1 & 0xffffff00;
}


