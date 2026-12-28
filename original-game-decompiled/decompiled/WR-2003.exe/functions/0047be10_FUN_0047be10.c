
/* ==== FUN_0047be10 @ 0047be10 ==== 
 * signature: undefined FUN_0047be10(void)
 * body: 0047be10-0047be38
 */

void __thiscall FUN_0047be10(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar3 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = param_1;
      *puVar3 = &PTR_FUN_006178c8;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    if (*(int *)(param_1 + 4) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 4) + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    *(undefined4 **)(param_1 + 4) = puVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  *param_2 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}


