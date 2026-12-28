
/* ==== FUN_004774b0 @ 004774b0 ==== 
 * signature: undefined FUN_004774b0(void)
 * body: 004774b0-004774e6;004774e8-00477561
 */

undefined4 * FUN_004774b0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char local_800 [2047];
  undefined1 local_1;
  
  DAT_006645e0 = 1;
  local_1 = 0;
  FUN_0055a0b5();
  if (&stack0x00000000 != (undefined1 *)0x800) {
    iVar4 = -1;
    pcVar2 = local_800;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (iVar4 != -2) {
      uVar3 = FUN_00477340();
      *param_1 = uVar3;
      DAT_006645e0 = 0;
      return param_1;
    }
  }
  if (DAT_006645dc == (short *)0x0) {
    DAT_006645dc = (short *)FUN_00477340();
  }
  *DAT_006645dc = *DAT_006645dc + 1;
  *param_1 = DAT_006645dc;
  DAT_006645e0 = 0;
  return param_1;
}


