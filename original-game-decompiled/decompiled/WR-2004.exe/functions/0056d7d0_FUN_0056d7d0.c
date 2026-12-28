
/* ==== FUN_0056d7d0 @ 0056d7d0 ==== 
 * signature: undefined FUN_0056d7d0(void)
 * body: 0056d7d0-0056d87e
 */

void __thiscall FUN_0056d7d0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_2 + 0xd4) >> 4 & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_1 + 0x234) & 0x3f);
    return;
  }
  uVar1 = ~*(uint *)(param_1 + 0x234) & 0x3f;
  if ((uVar1 == 0) || ((~*(uint *)(param_1 + 0x234) & 3) == 0)) {
    uVar1 = 0;
    iVar3 = 0;
    do {
      iVar2 = FUN_0056d880(*(undefined4 *)(*(int *)(param_1 + 0x1bc) + iVar3 * 4));
      if (iVar2 == 2) {
        uVar1 = uVar1 | 1 << ((byte)iVar3 & 0x1f);
      }
      else if ((iVar2 != 1) && (iVar2 == 0)) {
        uVar1 = uVar1 | 1 << ((byte)iVar3 & 0x1f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
  }
  (**(code **)(**(int **)(param_1 + 0x1b4) + 0xe0))(0,0,0,uVar1);
  return;
}


