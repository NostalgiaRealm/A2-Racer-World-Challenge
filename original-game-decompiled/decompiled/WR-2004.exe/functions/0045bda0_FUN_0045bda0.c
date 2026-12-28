
/* ==== FUN_0045bda0 @ 0045bda0 ==== 
 * signature: undefined FUN_0045bda0(void)
 * body: 0045bda0-0045be71
 */

void __thiscall FUN_0045bda0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
LAB_0045be28:
    *(char *)(param_1 + 0x3c) = param_2;
    return;
  }
  if (*(char *)(param_1 + 0x3c) != param_2) {
    if (param_2 == '\0') {
      if (*(char *)(iVar2 + 0xd4) != '\0') {
        puVar3 = (undefined4 *)(iVar2 + 0x90);
        iVar2 = 3;
        do {
          FUN_0056ded0(*puVar3);
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else if (*(char *)(iVar2 + 0xd4) != '\0') {
      local_4 = *(int *)(param_1 + 8) + 0x184;
      piVar4 = (int *)(iVar2 + 0x90);
      iVar2 = 3;
      do {
        puVar3 = (undefined4 *)*piVar4;
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        local_8 = puVar3;
        FUN_0041b1e0(&local_8);
        if ((local_8 != (undefined4 *)0x0) &&
           (iVar1 = local_8[1], local_8[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          (**(code **)*local_8)(1);
        }
        *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) | 1;
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      goto LAB_0045be28;
    }
  }
  *(char *)(param_1 + 0x3c) = param_2;
  return;
}


