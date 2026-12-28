
/* ==== FUN_00459670 @ 00459670 ==== 
 * signature: undefined FUN_00459670(void)
 * body: 00459670-00459711
 */

void __thiscall FUN_00459670(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  iVar1 = param_2;
  FUN_0057c340(param_2);
  iVar5 = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2);
  if (param_1 != 0) {
    puVar2 = (uint *)FUN_00423d90(param_1 * 8 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar2 = param_1;
      puVar4 = puVar2 + 1;
      uVar3 = param_1;
      if (-1 < (int)(param_1 - 1)) {
        do {
          puVar2 = puVar2 + 2;
          *puVar2 = 0;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    uVar3 = 0;
    puVar2 = puVar4;
    if (param_1 != 0) {
      do {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(puVar2,4);
        FUN_0059d9c0(puVar2 + 1);
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 2;
      } while (uVar3 < param_1);
    }
    *(uint **)(iVar5 + 0x18) = puVar4;
    *(uint *)(iVar5 + 0x14) = param_1;
  }
  return;
}


