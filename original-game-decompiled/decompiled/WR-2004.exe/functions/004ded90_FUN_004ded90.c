
/* ==== FUN_004ded90 @ 004ded90 ==== 
 * signature: undefined FUN_004ded90(void)
 * body: 004ded90-004dee7e
 */

undefined4 * FUN_004ded90(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  
  puVar3 = param_3;
  if (param_1 != param_2) {
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        *(undefined2 *)(puVar3 + 1) = 0;
        *(undefined2 *)((int)puVar3 + 6) = 0;
        uVar5 = *(ushort *)(param_1 + 1);
        if (uVar5 != 0) {
          puVar4 = (undefined4 *)((uint)uVar5 * 0xc);
          puVar1 = (undefined4 *)FUN_00479990(puVar4,&param_3);
          if ((puVar1 != (undefined4 *)0x0) && (param_3 != puVar4)) {
            uVar5 = (ushort)((uint)param_3 / 0xc);
          }
          *puVar3 = puVar1;
          *(ushort *)((int)puVar3 + 6) = uVar5;
          puVar2 = (undefined4 *)*param_1;
          puVar4 = puVar2 + (uint)*(ushort *)(param_1 + 1) * 3;
          for (; puVar2 != puVar4; puVar2 = puVar2 + 3) {
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar2;
              puVar1[1] = puVar2[1];
              puVar1[2] = puVar2[2];
            }
            puVar1 = puVar1 + 3;
          }
          *(short *)(puVar3 + 1) = (short)param_1[1];
        }
      }
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
      *(undefined2 *)(param_1 + 1) = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *param_1 = 0;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + 2;
    } while (param_1 != param_2);
    return puVar3;
  }
  return param_3;
}


