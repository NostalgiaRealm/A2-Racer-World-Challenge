
/* ==== FUN_0045d3b0 @ 0045d3b0 ==== 
 * signature: undefined FUN_0045d3b0(void)
 * body: 0045d3b0-0045d3f6
 */

undefined4 __fastcall FUN_0045d3b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00423d90(0x118);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00583ce0();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = iVar3;
  return 1;
}


