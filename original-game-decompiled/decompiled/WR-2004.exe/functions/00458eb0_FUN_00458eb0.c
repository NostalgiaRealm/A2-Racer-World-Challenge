
/* ==== FUN_00458eb0 @ 00458eb0 ==== 
 * signature: undefined FUN_00458eb0(void)
 * body: 00458eb0-00459042
 */

uint __thiscall FUN_00458eb0(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_005884f0(param_2);
  if (((((((char)uVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
        (uVar2 = *(uint *)(param_1 + 0x10), uVar2 == *(uint *)(param_2 + 0x10))) &&
       ((*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14) &&
        (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))))) &&
      ((*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20) &&
       ((*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28) &&
        (*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c))))))) &&
     (*(int *)(param_1 + 0x34) == *(int *)(param_2 + 0x34))) {
    pcVar1 = *(code **)(&DAT_00655790 + uVar2 * 4);
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0xc) + 4) * uVar3 + *(int *)(param_1 + 0xc),
                          *(int *)(*(int *)(param_2 + 0xc) + 4) * uVar3 + *(int *)(param_2 + 0xc));
        if ((char)uVar2 == '\0') goto LAB_0045903b;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    pcVar1 = *(code **)(&DAT_00655790 + *(int *)(param_1 + 0x1c) * 4);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0x18) + 4) * uVar3 + *(int *)(param_1 + 0x18),
                          *(int *)(*(int *)(param_2 + 0x18) + 4) * uVar3 + *(int *)(param_2 + 0x18))
        ;
        if ((char)uVar2 == '\0') goto LAB_0045903b;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x14));
    }
    pcVar1 = *(code **)(&DAT_00655790 + *(int *)(param_1 + 0x28) * 4);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0x24) + 4) * uVar3 + *(int *)(param_1 + 0x24),
                          *(int *)(*(int *)(param_2 + 0x24) + 4) * uVar3 + *(int *)(param_2 + 0x24))
        ;
        if ((char)uVar2 == '\0') goto LAB_0045903b;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x20));
    }
    pcVar1 = *(code **)(&DAT_00655790 + *(int *)(param_1 + 0x34) * 4);
    uVar3 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0x30) + 4) * uVar3 + *(int *)(param_1 + 0x30),
                          *(int *)(*(int *)(param_2 + 0x30) + 4) * uVar3 + *(int *)(param_2 + 0x30))
        ;
        if ((char)uVar2 == '\0') goto LAB_0045903b;
        uVar2 = *(uint *)(param_1 + 0x2c);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_0045903b:
  return uVar2 & 0xffffff00;
}


