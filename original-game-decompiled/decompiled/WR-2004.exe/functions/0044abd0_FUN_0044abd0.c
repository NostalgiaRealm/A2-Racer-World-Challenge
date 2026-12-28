
/* ==== FUN_0044abd0 @ 0044abd0 ==== 
 * signature: undefined FUN_0044abd0(void)
 * body: 0044abd0-0044ac3e
 */

uint __thiscall FUN_0044abd0(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  code *pcVar3;
  code *pcVar4;
  
  uVar2 = FUN_005884f0(param_2);
  if ((((char)uVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
     (uVar2 = *(uint *)(param_1 + 0x10), uVar2 == *(uint *)(param_2 + 0x10))) {
    pcVar1 = *(code **)(&DAT_00655790 + uVar2 * 4);
    pcVar4 = (code *)0x0;
    pcVar3 = pcVar1;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        uVar2 = (*pcVar1)(*(int *)(*(int *)(param_1 + 0xc) + 4) * (int)pcVar4 +
                          *(int *)(param_1 + 0xc),
                          *(int *)(*(int *)(param_2 + 0xc) + 4) * (int)pcVar4 +
                          *(int *)(param_2 + 0xc));
        if ((char)uVar2 == '\0') goto LAB_0044ac37;
        pcVar3 = *(code **)(param_1 + 8);
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 < pcVar3);
    }
    return CONCAT31((int3)((uint)pcVar3 >> 8),1);
  }
LAB_0044ac37:
  return uVar2 & 0xffffff00;
}


