
/* ==== FUN_005b8370 @ 005b8370 ==== 
 * signature: undefined FUN_005b8370(void)
 * body: 005b8370-005b8467
 */

void __fastcall FUN_005b8370(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_005bc8c0();
  if (cVar3 != '\0') {
    iVar4 = *(int *)(param_1 + 0x10c);
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
    if (*(char *)(iVar4 + 0x1f) != '\0') {
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      *(undefined4 *)(iVar4 + 0x60) = 0;
      *(undefined4 *)(iVar4 + 100) = 0;
      *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
    }
    *(undefined4 *)(iVar4 + 0x18) = 1;
    iVar4 = *(int *)(param_1 + 0x108);
    iVar1 = *(int *)(iVar4 + 0x14);
    while (iVar1 != 0) {
      piVar2 = *(int **)(iVar4 + 0x18);
      iVar1 = piVar2[1];
      *(int *)(iVar4 + 0x18) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      iVar1 = *piVar2;
      FUN_00479a20(piVar2,0xc);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
      (**(code **)(**(int **)(iVar4 + 0x20) + 0xb0))
                (*(int **)(iVar4 + 0x20),*(undefined4 *)(iVar1 + 0xe8),0);
      iVar1 = *(int *)(iVar4 + 0x14);
    }
    *(undefined4 *)(iVar4 + 0x24) = 0;
    iVar4 = *(int *)(param_1 + 0x100);
    *(undefined4 *)(iVar4 + 0x18c) = 0;
    *(undefined4 *)(iVar4 + 0x15c) = 0;
    iVar4 = *(int *)(param_1 + 0x104);
    *(undefined4 *)(iVar4 + 0x1f94) = 0;
    *(undefined4 *)(iVar4 + 0xd78) = 0;
    *(undefined4 *)(iVar4 + 0x1440) = 0;
    *(undefined4 *)(iVar4 + 0x1e68) = 0;
    *(undefined4 *)(iVar4 + 0x1b04) = 0;
    *(undefined1 *)(iVar4 + 0x1ed8) = 0;
    *(undefined1 *)(iVar4 + 0x1f48) = 0;
    *(undefined4 *)(iVar4 + 0xa14) = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))(*(int **)(param_1 + 0x28));
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x26c) = 1;
    }
  }
  return;
}


