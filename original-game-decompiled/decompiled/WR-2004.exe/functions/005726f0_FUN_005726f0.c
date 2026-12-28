
/* ==== FUN_005726f0 @ 005726f0 ==== 
 * signature: undefined FUN_005726f0(void)
 * body: 005726f0-005727bf
 */

int __thiscall FUN_005726f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 local_30;
  int aiStack_24 [9];
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403770(&param_2);
  FUN_00564b40(param_2);
  uVar3 = param_3;
  while( true ) {
    do {
      if (puVar1 == (undefined4 *)0x0) {
        FUN_00564bd0();
        return 0;
      }
      piVar2 = (int *)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      cVar4 = (**(code **)(*piVar2 + 4))(local_30);
    } while (cVar4 == '\0');
    FUN_005644b0(param_2,0);
    cVar4 = (**(code **)(aiStack_24[0] + 4))();
    if (cVar4 == '\0') break;
    iVar5 = (**(code **)(*piVar2 + 8))(aiStack_24,uVar3);
    FUN_00564640();
    if (iVar5 != 0) {
      FUN_00564bd0();
      return iVar5;
    }
  }
  FUN_00564640();
  FUN_00564bd0();
  return 0;
}


