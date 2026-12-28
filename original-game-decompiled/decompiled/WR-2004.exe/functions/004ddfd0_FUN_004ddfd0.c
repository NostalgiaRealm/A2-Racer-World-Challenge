
/* ==== FUN_004ddfd0 @ 004ddfd0 ==== 
 * signature: undefined FUN_004ddfd0(void)
 * body: 004ddfd0-004de058
 */

undefined1 * __thiscall FUN_004ddfd0(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  
  puVar3 = param_2;
  *param_1 = *param_2;
  FUN_00475e60(param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  uVar6 = *(ushort *)(puVar3 + 8);
  if (uVar6 != 0) {
    puVar2 = (undefined1 *)((uint)uVar6 * 4);
    puVar4 = (undefined4 *)FUN_00479990(puVar2,&param_2);
    if ((puVar4 != (undefined4 *)0x0) && (param_2 != puVar2)) {
      uVar6 = (ushort)((uint)param_2 >> 2);
    }
    *(undefined4 **)(param_1 + 4) = puVar4;
    *(ushort *)(param_1 + 10) = uVar6;
    puVar5 = *(undefined4 **)(puVar3 + 4);
    puVar1 = puVar5 + *(ushort *)(puVar3 + 8);
    for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
      }
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(puVar3 + 8);
  }
  return param_1;
}


