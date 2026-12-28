
/* ==== FUN_0056a170 @ 0056a170 ==== 
 * signature: undefined FUN_0056a170(void)
 * body: 0056a170-0056a1d3
 */

void __thiscall FUN_0056a170(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    if (*(char *)(param_1 + 0x1e) == '\0') goto LAB_0056a1bf;
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0056a910(param_1);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  if (*(char *)(param_1 + 0x1e) != '\0') {
    FUN_00606910(param_2,param_3);
    return;
  }
LAB_0056a1bf:
  FUN_0056a1e0(param_2,param_3);
  return;
}


