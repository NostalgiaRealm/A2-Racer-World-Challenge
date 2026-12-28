
/* ==== FUN_005c9670 @ 005c9670 ==== 
 * signature: undefined FUN_005c9670(void)
 * body: 005c9670-005c96e3
 */

void __fastcall FUN_005c9670(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x38);
  if (iVar1 != 0) {
    cVar2 = FUN_005c96f0(*(undefined4 *)(iVar1 + 0x28));
    if ((*(int *)(iVar1 + 0x44) != *(int *)(param_1 + 0x50)) || (cVar2 != '\0')) {
      piVar3 = (int *)FUN_00580de0();
      puVar4 = (undefined4 *)
               (**(code **)(*piVar3 + 0x10))
                         (iVar1,param_1 + 0x14,iVar1,*(undefined1 *)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar1 + 0x44);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_005c9890(puVar4);
      }
      if ((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], puVar4[1] = iVar1, iVar1 == 0)) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  return;
}


