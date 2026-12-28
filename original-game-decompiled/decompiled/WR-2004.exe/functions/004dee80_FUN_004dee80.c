
/* ==== FUN_004dee80 @ 004dee80 ==== 
 * signature: undefined FUN_004dee80(void)
 * body: 004dee80-004def60
 */

undefined1 * FUN_004dee80(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined1 *puVar6;
  
  puVar6 = param_3;
  if (param_1 != param_2) {
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *param_1;
        FUN_00475e60(param_1);
        *(undefined4 *)(puVar6 + 4) = 0;
        *(undefined2 *)(puVar6 + 8) = 0;
        *(undefined2 *)(puVar6 + 10) = 0;
        uVar5 = *(ushort *)(param_1 + 8);
        if (uVar5 != 0) {
          puVar2 = (undefined1 *)((uint)uVar5 * 4);
          puVar3 = (undefined4 *)FUN_00479990(puVar2,&param_3);
          if ((puVar3 != (undefined4 *)0x0) && (param_3 != puVar2)) {
            uVar5 = (ushort)((uint)param_3 >> 2);
          }
          *(undefined4 **)(puVar6 + 4) = puVar3;
          *(ushort *)(puVar6 + 10) = uVar5;
          puVar4 = *(undefined4 **)(param_1 + 4);
          puVar1 = puVar4 + *(ushort *)(param_1 + 8);
          for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar4;
            }
            puVar3 = puVar3 + 1;
          }
          *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(param_1 + 8);
        }
      }
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_00475e70();
      param_1 = param_1 + 0xc;
      puVar6 = puVar6 + 0xc;
    } while (param_1 != param_2);
    return puVar6;
  }
  return param_3;
}


