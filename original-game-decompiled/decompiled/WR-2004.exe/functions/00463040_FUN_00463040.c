
/* ==== FUN_00463040 @ 00463040 ==== 
 * signature: undefined FUN_00463040(void)
 * body: 00463040-00463161
 */

undefined4 * __thiscall FUN_00463040(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x348);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00466c70(param_2,param_1);
  FUN_00475d20(s_Checked_0063071c);
  puVar1 = puVar3 + 0xc0;
  FUN_0046d5f0(&param_2);
  *(undefined1 *)(puVar3 + 0xc4) = 1;
  *(undefined1 *)((int)puVar3 + 0x311) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  *(undefined1 *)((int)puVar3 + 0x322) = 0;
  *(undefined1 *)((int)puVar3 + 0x323) = 0;
  *(undefined1 *)(puVar3 + 0xc9) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  *puVar3 = &PTR_FUN_0060a7e4;
  puVar2 = (undefined4 *)puVar3[0xc2];
  if (puVar3 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar6 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    puVar3[0xc2] = puVar3;
    if ((uint)*(ushort *)((int)puVar3 + 0xa2) < *(ushort *)(puVar3 + 0x28) + 1) {
      uVar5 = FUN_004bf5f0(*(ushort *)(puVar3 + 0x28) + 1);
      FUN_0048bc30(uVar5);
    }
    piVar6 = (int *)(puVar3[0x27] + (uint)*(ushort *)(puVar3 + 0x28) * 4);
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)puVar1;
    }
    *(short *)(puVar3 + 0x28) = *(short *)(puVar3 + 0x28) + 1;
  }
  return puVar3;
}


