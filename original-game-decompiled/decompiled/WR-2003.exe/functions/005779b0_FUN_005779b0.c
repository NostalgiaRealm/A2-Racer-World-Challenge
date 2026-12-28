
/* ==== FUN_005779b0 @ 005779b0 ==== 
 * signature: undefined FUN_005779b0(void)
 * body: 005779b0-00577a4b
 */

/* WARNING: Removing unreachable block (ram,0x005779e0) */

undefined4 __thiscall FUN_005779b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 local_30;
  int iStack_24;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  FUN_00403800(&param_2);
  FUN_0056a480(param_2);
  do {
    if (puVar1 == (undefined4 *)0x0) goto LAB_005779f7;
    piVar2 = (int *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    cVar3 = (**(code **)(*piVar2 + 4))(local_30);
  } while (cVar3 == '\0');
  FUN_00569dd0(param_2,0);
  cVar3 = (**(code **)(iStack_24 + 4))();
  if (cVar3 != '\0') {
    FUN_00569f80();
    FUN_0056a510();
    return 1;
  }
  FUN_00569f80();
LAB_005779f7:
  FUN_0056a510();
  return 0;
}


