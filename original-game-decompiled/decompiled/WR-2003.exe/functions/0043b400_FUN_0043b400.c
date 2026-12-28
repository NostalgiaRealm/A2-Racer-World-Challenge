
/* ==== FUN_0043b400 @ 0043b400 ==== 
 * signature: undefined FUN_0043b400(void)
 * body: 0043b400-0043b44d
 */

void __thiscall FUN_0043b400(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 2;
  piVar4 = (int *)(param_1 + 0x10);
  do {
    iVar1 = FUN_00441020();
    if (iVar1 == 0) {
      *param_2 = *(undefined4 *)(*piVar4 + 0x8c);
    }
    else {
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x9c))
                        (0,iVar1);
      *param_2 = uVar2;
    }
    piVar4 = piVar4 + 5;
    param_2 = param_2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


