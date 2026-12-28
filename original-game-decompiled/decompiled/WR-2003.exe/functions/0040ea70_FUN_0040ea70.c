
/* ==== FUN_0040ea70 @ 0040ea70 ==== 
 * signature: undefined FUN_0040ea70(void)
 * body: 0040ea70-0040ead3
 */

void __fastcall FUN_0040ea70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x78);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    FUN_00557b90(1);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


