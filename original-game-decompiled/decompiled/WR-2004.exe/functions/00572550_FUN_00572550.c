
/* ==== FUN_00572550 @ 00572550 ==== 
 * signature: undefined FUN_00572550(void)
 * body: 00572550-005725f6
 */

undefined4 __thiscall FUN_00572550(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 local_30;
  int iStack_24;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403770(&param_2);
  FUN_00564b40(param_2);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00564bd0();
      return 0;
    }
    piVar2 = (int *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    cVar3 = (**(code **)(*piVar2 + 4))(local_30);
  } while (cVar3 == '\0');
  FUN_005644b0(param_2,0);
  cVar3 = (**(code **)(iStack_24 + 4))();
  if (cVar3 == '\0') {
    FUN_00564640();
    FUN_00564bd0();
    return 0;
  }
  FUN_00564640();
  FUN_00564bd0();
  return 1;
}


