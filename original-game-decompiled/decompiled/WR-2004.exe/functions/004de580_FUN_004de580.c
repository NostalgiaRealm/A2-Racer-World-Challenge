
/* ==== FUN_004de580 @ 004de580 ==== 
 * signature: undefined FUN_004de580(void)
 * body: 004de580-004de6af
 */

void __thiscall FUN_004de580(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined2 local_14;
  uint local_10;
  undefined1 *local_c;
  int *local_8;
  int local_4;
  
  local_14 = (undefined2)param_2;
  local_8 = param_1;
  local_4 = FUN_00479990(param_2 * 0x60,&local_10);
  if ((local_4 != 0) && (local_10 != param_2 * 0x60)) {
    local_14 = (undefined2)(local_10 / 0x60);
  }
  puVar5 = (undefined1 *)*param_1;
  puVar6 = puVar5 + (uint)*(ushort *)(param_1 + 1) * 0x60;
  local_c = puVar6;
  if (puVar5 != puVar6) {
    puVar2 = (undefined4 *)(local_4 + 8);
    puVar3 = (undefined4 *)(puVar5 + 8);
    do {
      if (puVar2 != (undefined4 *)0x8) {
        *(undefined1 *)(puVar2 + -2) = *puVar5;
        FUN_004bf620(puVar5);
        puVar2[-1] = puVar3[-1];
        puVar4 = puVar3;
        puVar7 = puVar2;
        for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined1 *)(puVar2 + 0xd) = *(undefined1 *)(puVar3 + 0xd);
        *(undefined1 *)((int)puVar2 + 0x35) = *(undefined1 *)((int)puVar3 + 0x35);
        puVar2[0xe] = puVar3[0xe];
        puVar2[0xf] = puVar3[0xf];
        puVar2[0x10] = puVar3[0x10];
        puVar2[0x11] = puVar3[0x11];
        puVar2[0x12] = puVar3[0x12];
        puVar2[0x13] = puVar3[0x13];
        puVar2[0x14] = puVar3[0x14];
        puVar2[0x15] = puVar3[0x15];
        puVar6 = local_c;
      }
      FUN_0048c090(0);
      puVar5 = puVar5 + 0x60;
      puVar2 = puVar2 + 0x18;
      puVar3 = puVar3 + 0x18;
      param_1 = local_8;
    } while (puVar5 != puVar6);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x60);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = local_14;
  return;
}


