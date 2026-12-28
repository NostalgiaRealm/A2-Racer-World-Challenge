
/* ==== FUN_0054b480 @ 0054b480 ==== 
 * signature: undefined FUN_0054b480(void)
 * body: 0054b480-0054b4b7
 */

void __thiscall FUN_0054b480(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x38) = param_2;
  return;
}


