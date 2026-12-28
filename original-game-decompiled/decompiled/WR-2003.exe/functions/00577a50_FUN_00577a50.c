
/* ==== FUN_00577a50 @ 00577a50 ==== 
 * signature: undefined FUN_00577a50(void)
 * body: 00577a50-00577b28
 */

/* WARNING: Removing unreachable block (ram,0x00577a8e) */

undefined4 __thiscall
FUN_00577a50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 local_30;
  int aiStack_24 [9];
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403800(&param_2);
  FUN_0056a480(param_2);
  uVar4 = param_6;
  uVar3 = param_5;
  do {
    do {
      if (puVar1 == (undefined4 *)0x0) {
LAB_00577aef:
        FUN_0056a510();
        return 0;
      }
      piVar2 = (int *)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      cVar5 = (**(code **)(*piVar2 + 4))(local_30);
    } while (cVar5 == '\0');
    FUN_00569dd0(param_2,0);
    cVar5 = (**(code **)(aiStack_24[0] + 4))();
    if (cVar5 == '\0') {
      FUN_00569f80();
      goto LAB_00577aef;
    }
    cVar5 = (**(code **)(*piVar2 + 0xc))(aiStack_24,uVar3,uVar4,param_3,param_4);
    if (cVar5 != '\0') {
      FUN_00569f80();
      FUN_0056a510();
      return 1;
    }
    FUN_00569f80();
  } while( true );
}


