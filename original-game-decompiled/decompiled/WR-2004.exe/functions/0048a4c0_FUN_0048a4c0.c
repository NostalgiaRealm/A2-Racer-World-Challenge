
/* ==== FUN_0048a4c0 @ 0048a4c0 ==== 
 * signature: undefined FUN_0048a4c0(void)
 * body: 0048a4c0-0048a552
 */

void FUN_0048a4c0(int param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    do {
      bVar2 = (byte)uVar4;
      uVar3 = 1 << (bVar2 & 0x1f);
      if ((*(uint *)(param_1 + 0x234 + (uVar4 >> 5) * 4) & uVar3) == 0) {
        *param_2 = *param_2 & ~(1 << (bVar2 & 0x1f));
      }
      else {
        *param_2 = *param_2 | 1 << (bVar2 & 0x1f);
        puVar1 = (uint *)(param_1 + 0x234 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 & ~uVar3;
        *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x1d0));
  }
  return;
}


