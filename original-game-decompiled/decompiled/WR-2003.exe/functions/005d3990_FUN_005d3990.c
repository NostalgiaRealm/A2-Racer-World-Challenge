
/* ==== FUN_005d3990 @ 005d3990 ==== 
 * signature: undefined FUN_005d3990(void)
 * body: 005d3990-005d39ee
 */

void __thiscall FUN_005d3990(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar2 = (undefined4 *)(param_2 + 0x14);
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x94) + iVar3 * 4);
      puVar2[-5] = *(undefined4 *)(iVar1 + 0x48);
      puVar2[-4] = *(undefined4 *)(iVar1 + 0x4c);
      puVar2[-3] = *(undefined4 *)(iVar1 + 0x50);
      puVar2[-2] = *(undefined4 *)(iVar1 + 0x54);
      puVar2[-1] = *(undefined4 *)(iVar1 + 0x58);
      *puVar2 = *(undefined4 *)(iVar1 + 0x5c);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x60);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 7;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  return;
}


