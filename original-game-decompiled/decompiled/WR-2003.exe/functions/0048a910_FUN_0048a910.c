
/* ==== FUN_0048a910 @ 0048a910 ==== 
 * signature: undefined FUN_0048a910(void)
 * body: 0048a910-0048a976
 */

undefined1 FUN_0048a910(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_00591a20(0);
  piVar2 = (int *)FUN_00580de0();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x10))(param_2,local_20,0,0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar1 = FUN_0048a710(uStack_c,puVar3);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return uVar1;
}


