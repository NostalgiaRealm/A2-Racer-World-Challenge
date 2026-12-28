
/* ==== FUN_00577b30 @ 00577b30 ==== 
 * signature: undefined FUN_00577b30(void)
 * body: 00577b30-00577bf3
 */

/* WARNING: Removing unreachable block (ram,0x00577b66) */

int __thiscall FUN_00577b30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 local_30;
  int aiStack_24 [9];
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403800(&param_2);
  FUN_0056a480(param_2);
  uVar3 = param_3;
  do {
    do {
      if (puVar1 == (undefined4 *)0x0) {
LAB_00577bba:
        FUN_0056a510();
        return 0;
      }
      piVar2 = (int *)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      cVar4 = (**(code **)(*piVar2 + 4))(local_30);
    } while (cVar4 == '\0');
    FUN_00569dd0(param_2,0);
    cVar4 = (**(code **)(aiStack_24[0] + 4))();
    if (cVar4 == '\0') {
      FUN_00569f80();
      goto LAB_00577bba;
    }
    iVar5 = (**(code **)(*piVar2 + 8))(aiStack_24,uVar3);
    if (iVar5 != 0) {
      FUN_00569f80();
      FUN_0056a510();
      return iVar5;
    }
    FUN_00569f80();
  } while( true );
}


