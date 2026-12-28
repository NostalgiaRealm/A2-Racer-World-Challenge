
/* ==== FUN_004c98e1 @ 004c98e1 ==== 
 * signature: undefined FUN_004c98e1(void)
 * body: 004c98e1-004c98ee
 */

void __fastcall FUN_004c98e1(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int iStack0000000c;
  
  *(int *)(param_1 + 0x10) = param_2;
  piVar1 = *(int **)(param_1 + 4);
  for (puVar2 = (undefined4 *)(param_2 + 4 + in_EAX * 4);
      puVar2 != (undefined4 *)(param_2 + unaff_EBX * 4); puVar2 = puVar2 + 1) {
    *unaff_ESI = *puVar2;
    unaff_ESI = unaff_ESI + 1;
  }
  iStack0000000c = *(int *)(unaff_EDI + 4) + (uint)*(ushort *)(unaff_EDI + 8) * 4 + -4;
  *(ushort *)(unaff_EDI + 8) = *(ushort *)(unaff_EDI + 8) - 1;
  (**(code **)(*piVar1 + 8))();
  return;
}


