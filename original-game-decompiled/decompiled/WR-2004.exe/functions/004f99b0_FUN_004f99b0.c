
/* ==== FUN_004f99b0 @ 004f99b0 ==== 
 * signature: undefined FUN_004f99b0(void)
 * body: 004f99b0-004f9a9b
 */

void __thiscall FUN_004f99b0(int param_1,undefined4 param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) == -1) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x318);
  }
  if (iVar3 != 0x101) {
    psVar1 = (short *)(param_1 + 4);
    local_4 = 0;
    thunk_FUN_00554f6d(psVar1,1,2,param_2);
    thunk_FUN_00554f6d(&local_4,1,4,param_2);
    thunk_FUN_00554f6d(&local_4,1,4,param_2);
    if (*(int *)(param_1 + 8) != 0) {
      thunk_FUN_00479b20(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    puVar4 = (undefined4 *)thunk_FUN_00479a60((int)*psVar1);
    sVar2 = *psVar1;
    *(undefined4 **)(param_1 + 8) = puVar4;
    for (uVar6 = (uint)(int)sVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar6 = (int)sVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    thunk_FUN_00554f6d(*(undefined4 *)(param_1 + 8),1,(int)*psVar1,param_2);
    return;
  }
  local_4 = param_1;
  if (*(int *)(param_1 + 8) != 0) {
    thunk_FUN_00479b20(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 4) = 0x20;
  uVar5 = thunk_FUN_00479a60(0x20);
  *(undefined4 *)(param_1 + 8) = uVar5;
  thunk_FUN_00554f6d(uVar5,1,0x20,param_2);
  return;
}


