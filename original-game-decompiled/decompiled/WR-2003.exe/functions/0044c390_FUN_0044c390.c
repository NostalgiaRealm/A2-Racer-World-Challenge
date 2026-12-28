
/* ==== FUN_0044c390 @ 0044c390 ==== 
 * signature: undefined FUN_0044c390(void)
 * body: 0044c390-0044c3fb
 */

uint __thiscall FUN_0044c390(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_0058f1d0(param_2);
  if ((((char)uVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
     (uVar2 = *(uint *)(param_1 + 0x10), uVar2 == *(uint *)(param_2 + 0x10))) {
    pcVar1 = *(code **)(&DAT_00663c74 + uVar2 * 4);
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0xc) + 4) * uVar3 + *(int *)(param_1 + 0xc),
                          *(int *)(*(int *)(param_2 + 0xc) + 4) * uVar3 + *(int *)(param_2 + 0xc));
        if ((char)uVar2 == '\0') goto LAB_0044c3f3;
        uVar2 = *(uint *)(param_1 + 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_0044c3f3:
  return uVar2 & 0xffffff00;
}


