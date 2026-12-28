
/* ==== FUN_004516e0 @ 004516e0 ==== 
 * signature: undefined FUN_004516e0(void)
 * body: 004516e0-0045172d
 */

void __thiscall FUN_004516e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char unaff_BL;
  
  iVar2 = param_2;
  FUN_005a49c0(param_2);
  FUN_0059c760();
  uVar1 = *(uint *)(iVar2 + 4);
  uVar3 = FUN_0059daf0(4,0,0,2);
  if (uVar3 <= uVar1) {
    (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&param_2,1);
    *(bool *)(param_1 + 0x3e) = unaff_BL != '\0';
  }
  return;
}


