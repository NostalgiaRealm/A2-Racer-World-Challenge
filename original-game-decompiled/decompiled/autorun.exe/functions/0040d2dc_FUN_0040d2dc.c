
/* ==== FUN_0040d2dc @ 0040d2dc ==== 
 * signature: undefined __register FUN_0040d2dc(undefined4 param_1, undefined4 * param_2)
 * body: 0040d2dc-0040d320;0040d35e-0040d372
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040d2dc(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  code *extraout_ECX;
  int extraout_EDX;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uStack_10;
  
  iVar4 = (uint)*(byte *)(*(int *)*param_2 + 2 + (uint)*(byte *)(*(int *)*param_2 + 1)) * 4;
  if (*(char *)((int)param_2 + 0xb) == -1) {
    uStack_10 = 0x40d36d;
    (**(code **)(iVar4 + 0x40d335))(param_1,param_2,param_2[2] & 0xffffff);
  }
  else {
    pcVar1 = *(code **)(iVar4 + 0x40d335);
    puVar5 = (undefined1 *)((int)&uStack_10 + -*(int *)(FUN_0040d321 + iVar4));
    *(undefined4 *)((int)&uStack_10 + -*(int *)(FUN_0040d321 + iVar4)) = 0x40d30b;
    piVar3 = (int *)(*pcVar1)();
    uVar2 = *(undefined4 *)(extraout_EDX + 0x10);
    if (*(byte *)(extraout_EDX + 0xb) < 0xfe) {
      *(undefined4 *)(puVar5 + -4) = 0x40d31f;
      (*extraout_ECX)(piVar3,uVar2);
    }
    else {
      pcVar1 = *(code **)((int)(short)extraout_ECX + *piVar3);
      *(undefined4 *)(puVar5 + -4) = 0x40d31b;
      (*pcVar1)();
    }
  }
  return;
}


