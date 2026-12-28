
/* ==== FUN_004146de @ 004146de ==== 
 * signature: undefined FUN_004146de(void)
 * body: 004146de-004146df
 */

void __fastcall FUN_004146de(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    uVar3 = 0;
    thunk_FUN_004825b0(0);
    puVar2 = (undefined4 *)FUN_005066f0(uVar3);
    uStack_10 = puVar2[1];
    uStack_14 = *puVar2;
    uStack_c = puVar2[2];
    uStack_4 = 0;
    iStack_8 = iVar1;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(&uStack_14);
  }
  return;
}


