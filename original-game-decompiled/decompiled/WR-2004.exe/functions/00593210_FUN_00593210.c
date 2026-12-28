
/* ==== FUN_00593210 @ 00593210 ==== 
 * signature: undefined FUN_00593210(void)
 * body: 00593210-00593262
 */

void __fastcall FUN_00593210(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    uVar4 = FUN_00500fa0(**(undefined4 **)(iVar1 + 0x30),**(undefined4 **)(iVar1 + 0x34));
    FUN_00593720(uVar4);
  }
  piVar5 = DAT_00658590;
  if (DAT_006437cc != '\0') {
    while (piVar5 != (int *)0x0) {
      piVar2 = (int *)piVar5[1];
      if ((int *)*piVar5 == (int *)0x0) {
        return;
      }
      cVar3 = (**(code **)(*(int *)*piVar5 + 0x104))(param_1);
      piVar5 = piVar2;
      if (cVar3 == '\0') {
        return;
      }
    }
  }
  return;
}


