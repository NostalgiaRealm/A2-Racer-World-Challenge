
/* ==== FUN_005ceb70 @ 005ceb70 ==== 
 * signature: undefined FUN_005ceb70(void)
 * body: 005ceb70-005cecf1
 */

/* WARNING: Removing unreachable block (ram,0x005cebcb) */
/* WARNING: Removing unreachable block (ram,0x005cec43) */

void __thiscall FUN_005ceb70(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  
  if (param_2 != *(int *)(param_1 + 0x1f94)) {
    *(undefined4 *)(param_1 + 0xd78) = 0;
    *(undefined4 *)(param_1 + 0x1440) = 0;
    *(undefined4 *)(param_1 + 0x1e68) = 0;
    *(undefined4 *)(param_1 + 0x1b04) = 0;
    *(undefined1 *)(param_1 + 0x1ed8) = 0;
    *(undefined1 *)(param_1 + 0x1f48) = 0;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    *(int *)(param_1 + 0x1f94) = param_2;
    if (param_2 != 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x10);
      while (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[1];
        puVar1 = (undefined4 *)*puVar1;
        if (*(char *)(iVar2 + 0x174) == '\0') {
          cVar3 = FUN_005ce860(iVar2,param_1 + 0xa18 + *(int *)(param_1 + 0xd78) * 0x6c);
          if (cVar3 != '\0') {
            *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
          }
        }
        else {
          cVar3 = FUN_005ce860(iVar2,param_1 + (*(int *)(param_1 + 0x1440) + 0x20) * 0x6c);
          if (cVar3 != '\0') {
            FUN_005ce9c0(iVar2);
            *(int *)(param_1 + 0x1440) = *(int *)(param_1 + 0x1440) + 1;
          }
        }
      }
      puVar1 = *(undefined4 **)(param_2 + 0x14);
      while (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[1];
        puVar1 = (undefined4 *)*puVar1;
        if (*(char *)(iVar2 + 0x174) == '\0') {
          cVar3 = FUN_005ce860(iVar2,param_1 + 0x1b08 + *(int *)(param_1 + 0x1e68) * 0x6c);
          if (cVar3 != '\0') {
            *(int *)(param_1 + 0x1e68) = *(int *)(param_1 + 0x1e68) + 1;
          }
        }
        else {
          cVar3 = FUN_005ce860(iVar2,param_1 + 0x1444 + *(int *)(param_1 + 0x1b04) * 0x6c);
          if (cVar3 != '\0') {
            FUN_005cea90(iVar2);
            *(int *)(param_1 + 0x1b04) = *(int *)(param_1 + 0x1b04) + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        uVar4 = FUN_005ce860(*(int *)(param_2 + 0x1c),param_1 + 0x1e6c);
        *(undefined1 *)(param_1 + 0x1ed8) = uVar4;
      }
      if (*(int *)(param_2 + 0x20) != 0) {
        uVar4 = FUN_005ce860(*(int *)(param_2 + 0x20),param_1 + 0x1edc);
        *(undefined1 *)(param_1 + 0x1f48) = uVar4;
      }
    }
  }
  return;
}


