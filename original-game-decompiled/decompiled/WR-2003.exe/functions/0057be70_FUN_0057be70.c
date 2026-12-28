
/* ==== FUN_0057be70 @ 0057be70 ==== 
 * signature: undefined FUN_0057be70(void)
 * body: 0057be70-0057bf49
 */

uint __thiscall FUN_0057be70(int param_1,int param_2)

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
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_0057bec1;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_0057bec1:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_0057beea;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_0057beea:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x14);
  for (puVar1 = *(undefined4 **)(param_1 + 0x14); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_0057bf13;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
LAB_0057bf13:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((puVar2 == (undefined4 *)0x0) || (puVar1[1] != puVar2[1])) goto LAB_0057bf3c;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
LAB_0057bf3c:
  return (uint)puVar1 & 0xffffff00;
}


