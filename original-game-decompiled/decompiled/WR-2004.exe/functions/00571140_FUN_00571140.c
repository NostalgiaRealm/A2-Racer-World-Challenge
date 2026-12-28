
/* ==== FUN_00571140 @ 00571140 ==== 
 * signature: undefined FUN_00571140(void)
 * body: 00571140-0057120e
 */

undefined1 __fastcall FUN_00571140(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  piVar2 = *(int **)(*(int *)(param_1 + 8) + 0xc);
  FUN_00570e30();
  if (*(char *)(param_1 + 0x11) != '\0') {
    **(undefined1 **)(param_1 + 8) = 1;
    *(uint *)(*(int *)(param_1 + 8) + 4) = (uint)(*(char *)(param_1 + 0x10) != '\0');
    cVar3 = (**(code **)(*piVar2 + 0x84))
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc));
    if (cVar3 == '\x01') {
      return 1;
    }
    **(undefined1 **)(param_1 + 8) = 0;
  }
  cVar3 = FUN_00571210();
  if (cVar3 == '\x01') {
    return 1;
  }
  if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_1 + 0x12) != '\0')) {
    FUN_00567480(*(undefined4 *)(param_1 + 0x18),uVar1,auStack_28,auStack_24,1,auStack_18,auStack_c)
    ;
    return 1;
  }
  return 0;
}


