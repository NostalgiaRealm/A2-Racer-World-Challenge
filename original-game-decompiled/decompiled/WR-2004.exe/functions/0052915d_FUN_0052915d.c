
/* ==== FUN_0052915d @ 0052915d ==== 
 * signature: undefined FUN_0052915d(void)
 * body: 0052915d-00529204
 */

void __fastcall FUN_0052915d(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_005340e0();
  cVar1 = FUN_00536b00();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_00533250();
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (((cVar1 == '\0') || (*(char *)(param_1 + 0xa8) == '\0')) &&
       (*(char *)(param_1 + 0xa9) == '\0')) {
      FUN_00529def();
      return;
    }
  }
  if (*(char *)(param_1 + 0xa9) != '\0') {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    *(undefined1 *)(param_1 + 0xa9) = 0;
  }
  uVar3 = 1;
  FUN_005340e0(1);
  FUN_00536ac0(uVar3);
  FUN_00529dd7();
  return;
}


