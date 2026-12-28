
/* ==== FUN_0043a1e0 @ 0043a1e0 ==== 
 * signature: undefined FUN_0043a1e0(void)
 * body: 0043a1e0-0043a22e
 */

void __thiscall FUN_0043a1e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0x10);
  do {
    iVar1 = FUN_0043fac0();
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + iVar3 * 4) = *(undefined4 *)(*piVar4 + 0x8c);
    }
    else {
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x9c))
                        (0,iVar1);
      *(undefined4 *)(param_2 + iVar3 * 4) = uVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 5;
  } while (iVar3 < 2);
  return;
}


