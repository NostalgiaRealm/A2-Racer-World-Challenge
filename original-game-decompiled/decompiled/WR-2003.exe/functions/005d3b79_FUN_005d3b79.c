
/* ==== FUN_005d3b79 @ 005d3b79 ==== 
 * signature: undefined FUN_005d3b79(void)
 * body: 005d3b79-005d3b7f
 */

void __thiscall FUN_005d3b79(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 in_EAX;
  int iVar5;
  char *pcVar4;
  
  cVar2 = (char)in_EAX + -0x75;
  pcVar4 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *pcVar4 = *pcVar4 + cVar2;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar3 = (undefined4 *)(param_2 + 0x14);
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x94) + iVar5 * 4);
      puVar3[-5] = *(undefined4 *)(iVar1 + 0x48);
      puVar3[-4] = *(undefined4 *)(iVar1 + 0x4c);
      puVar3[-3] = *(undefined4 *)(iVar1 + 0x50);
      puVar3[-2] = *(undefined4 *)(iVar1 + 0x54);
      puVar3[-1] = *(undefined4 *)(iVar1 + 0x58);
      *puVar3 = *(undefined4 *)(iVar1 + 0x5c);
      puVar3[1] = *(undefined4 *)(iVar1 + 0x60);
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 7;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  return;
}


