
/* ==== FUN_00510de0 @ 00510de0 ==== 
 * signature: undefined FUN_00510de0(void)
 * body: 00510de0-00510e60
 */

void __thiscall FUN_00510de0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = true;
  iVar1 = 0xc;
  pcVar2 = (char *)(*param_3 + 6);
  pcVar3 = s_MOVETOSTART_0063c46c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
    return;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = (char *)(*param_3 + 6);
  pcVar3 = s_MOVETOEND_0063c460;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    *(undefined1 *)(param_1 + 300) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0x128) = **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x50);
  *(undefined1 *)(param_1 + 300) = 1;
  return;
}


