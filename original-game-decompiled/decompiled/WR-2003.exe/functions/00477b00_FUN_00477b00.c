
/* ==== FUN_00477b00 @ 00477b00 ==== 
 * signature: undefined FUN_00477b00(void)
 * body: 00477b00-00477bb5
 */

void __thiscall FUN_00477b00(int *param_1,uint param_2,char param_3)

{
  undefined2 uVar1;
  ushort *puVar2;
  int iVar3;
  
  puVar2 = (ushort *)*param_1;
  if (param_3 == '\0') {
    if (param_2 < puVar2[1]) {
      if (1 < *puVar2) {
        *puVar2 = *puVar2 - 1;
        uVar1 = *(undefined2 *)(*param_1 + 2);
        iVar3 = FUN_00477340(*param_1 + 6,uVar1,uVar1);
        *param_1 = iVar3;
      }
      *(short *)(*param_1 + 2) = (short)param_2;
      *(undefined1 *)((param_2 & 0xffff) + 6 + *param_1) = 0;
      return;
    }
  }
  else {
    if (param_2 < puVar2[1]) {
      if (1 < *puVar2) {
        *puVar2 = *puVar2 - 1;
        uVar1 = *(undefined2 *)(*param_1 + 2);
        iVar3 = FUN_00477340(*param_1 + 6,uVar1,uVar1);
        *param_1 = iVar3;
      }
      *(char *)(*param_1 + 6 + param_2) = param_3;
      return;
    }
    FUN_004773d0(&param_3,1);
  }
  return;
}


