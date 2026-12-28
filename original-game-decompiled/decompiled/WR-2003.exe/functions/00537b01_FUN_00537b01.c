
/* ==== FUN_00537b01 @ 00537b01 ==== 
 * signature: undefined FUN_00537b01(void)
 * body: 00537b01-00537b94
 */

void __fastcall FUN_00537b01(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    cVar1 = FUN_0053d3d0();
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_0053d5f0();
      (**(code **)(*piVar2 + 0x18))();
      piVar2 = (int *)FUN_0053d5f0();
      cVar1 = (**(code **)(*piVar2 + 0x20))();
      if (cVar1 != '\0') {
        if (*(char *)(param_1 + 0x2d) == '\0') {
          FUN_00537aae();
        }
        else {
          FUN_005379e8(param_1 + 0x28,*(undefined1 *)(param_1 + 0x2d));
        }
      }
    }
  }
  return;
}


