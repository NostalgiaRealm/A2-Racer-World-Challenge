
/* ==== FUN_00572600 @ 00572600 ==== 
 * signature: undefined FUN_00572600(void)
 * body: 00572600-005726e1
 */

undefined4 __thiscall
FUN_00572600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 local_30;
  int aiStack_24 [9];
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403770(&param_2);
  FUN_00564b40(param_2);
  uVar3 = param_6;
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
    cVar4 = (**(code **)(*piVar2 + 0xc))(aiStack_24,param_5,uVar3,param_3,param_4);
    if (cVar4 != '\0') {
      FUN_00564640();
      FUN_00564bd0();
      return 1;
    }
    FUN_00564640();
  }
  FUN_00564640();
  FUN_00564bd0();
  return 0;
}


