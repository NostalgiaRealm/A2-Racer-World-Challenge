
/* ==== FUN_004780a0 @ 004780a0 ==== 
 * signature: undefined FUN_004780a0(void)
 * body: 004780a0-004780cc;004780ce-004780d6
 */

void __fastcall FUN_004780a0(undefined4 *param_1)

{
  ushort uVar1;
  
  *(short *)*param_1 = *(short *)*param_1 + -1;
  if (*(short *)*param_1 == 0) {
    uVar1 = ((short *)*param_1)[2];
    if (DAT_006645f4 == 0) {
      FUN_0047bac0();
    }
    FUN_0047bb80(*param_1,uVar1 + 6);
  }
  return;
}


