
/* ==== FUN_004e3280 @ 004e3280 ==== 
 * signature: undefined FUN_004e3280(void)
 * body: 004e3280-004e3364
 */

undefined1 * FUN_004e3280(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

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
        FUN_00478090(param_1);
        *(undefined4 *)(puVar6 + 4) = 0;
        *(undefined2 *)(puVar6 + 8) = 0;
        *(undefined2 *)(puVar6 + 10) = 0;
        uVar5 = *(ushort *)(param_1 + 8);
        if (uVar5 != 0) {
          puVar2 = (undefined1 *)((uint)uVar5 * 4);
          puVar3 = (undefined4 *)FUN_0047baf0(puVar2,&param_3);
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
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined2 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_004780a0();
      param_1 = param_1 + 0xc;
      puVar6 = puVar6 + 0xc;
    } while (param_1 != param_2);
    return puVar6;
  }
  return param_3;
}


