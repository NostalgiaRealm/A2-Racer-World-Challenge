
/* ==== FUN_004252b0 @ 004252b0 ==== 
 * signature: undefined FUN_004252b0(void)
 * body: 004252b0-00425309
 */

uint __thiscall FUN_004252b0(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    uVar2 = param_3;
    do {
      uVar2 = param_1[1] & uVar2;
      puVar1 = (uint *)(param_1[3] + uVar2 * 0xc);
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1[3] + 8 + uVar2 * 0xc) == 0) {
        return 0;
      }
      if (((*puVar1 | 0x80000000) == param_3) && (puVar1[1] == param_2)) {
        return puVar1[2];
      }
      uVar2 = uVar2 + 1;
    } while (iVar3 < *param_1);
  }
  return 0;
}


