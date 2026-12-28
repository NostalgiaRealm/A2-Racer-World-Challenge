
/* ==== FUN_005047f0 @ 005047f0 ==== 
 * signature: undefined FUN_005047f0(void)
 * body: 005047f0-00504839
 */

void __fastcall FUN_005047f0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[6] != 0) {
    FUN_005047f0();
  }
  (**(code **)(*param_1 + 0x10))();
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 != (undefined4 *)0x0) {
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    param_1[6] = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


