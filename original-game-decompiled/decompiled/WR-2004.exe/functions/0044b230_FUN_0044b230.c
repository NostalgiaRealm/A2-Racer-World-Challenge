
/* ==== FUN_0044b230 @ 0044b230 ==== 
 * signature: undefined FUN_0044b230(void)
 * body: 0044b230-0044b27d
 */

void __thiscall FUN_0044b230(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char unaff_BL;
  
  iVar2 = param_2;
  FUN_0059d870(param_2);
  FUN_00595700();
  uVar1 = *(uint *)(iVar2 + 4);
  uVar3 = FUN_00596960(4,0,0,2);
  if (uVar3 <= uVar1) {
    (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&param_2,1);
    *(bool *)(param_1 + 0x3e) = unaff_BL != '\0';
  }
  return;
}


