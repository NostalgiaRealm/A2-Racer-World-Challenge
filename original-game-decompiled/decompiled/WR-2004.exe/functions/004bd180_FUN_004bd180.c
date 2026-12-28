
/* ==== FUN_004bd180 @ 004bd180 ==== 
 * signature: undefined FUN_004bd180(void)
 * body: 004bd180-004bd38e
 */

void __thiscall FUN_004bd180(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 unaff_BX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int *piVar6;
  int unaff_EDI;
  int unaff_retaddr;
  int iVar7;
  undefined4 local_18;
  undefined2 uStack_14;
  undefined4 uStack_c;
  int iStack_8;
  
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 4,0xc);
  if (unaff_retaddr < -1) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffdc,4);
    if (0 < unaff_EDI) {
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          FUN_004012b0();
          puVar2[1] = 0;
          *puVar2 = &PTR_FUN_00608340;
          FUN_004bdac0();
          *puVar2 = &PTR_FUN_00608330;
        }
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        puVar1 = *(undefined4 **)(param_1 + 0x14);
        if (puVar1 != (undefined4 *)0x0) {
          piVar6 = puVar1 + 1;
          *piVar6 = *piVar6 + -1;
          if (*piVar6 == 0) {
            puVar1[1] = 0xffffffff;
            (**(code **)*puVar1)(1);
          }
        }
        *(undefined4 **)(param_1 + 0x14) = puVar2;
      }
      if (0 < unaff_EDI) {
        iVar7 = *(int *)(param_1 + 0x14);
        piVar6 = (int *)(iVar7 + 8);
        if ((int)(uint)*(ushort *)(iVar7 + 0xe) < unaff_EDI) {
          uStack_c = unaff_EDI;
          iVar3 = FUN_0041beb0(&uStack_c);
          FUN_0041bef0(*piVar6,*piVar6 + (uint)*(ushort *)(iVar7 + 0xc) * 10,iVar3);
          FUN_00479a20(*piVar6,(uint)*(ushort *)(iVar7 + 0xe) * 10);
          *piVar6 = iVar3;
          *(undefined2 *)(iVar7 + 0xe) = (undefined2)uStack_c;
          param_1 = unaff_ESI;
        }
        iVar7 = 0;
        if (0 < unaff_EDI) {
          do {
            uStack_14 = 0;
            FUN_004bf760(*(undefined4 *)(param_2 + 0x48),&stack0xffffffdc,3);
            FUN_004bf780(*(undefined4 *)(param_2 + 0x48),&uStack_c,3);
            uStack_14 = CONCAT11(uStack_14._1_1_,uStack_c._2_1_);
            local_18 = CONCAT13(uStack_c._1_1_,CONCAT12((undefined1)uStack_c,unaff_BX));
            if (iStack_8 < -3) {
              (**(code **)(**(int **)(param_2 + 0x48) + 8))((int)&uStack_14 + 1,1);
            }
            iVar3 = *(int *)(param_1 + 0x14);
            uVar4 = *(ushort *)(iVar3 + 0xc) + 1;
            if (*(ushort *)(iVar3 + 0xe) < uVar4) {
              uVar5 = FUN_004bf5f0(uVar4);
              FUN_004bf460(uVar5);
            }
            puVar2 = (undefined4 *)(*(int *)(iVar3 + 8) + (uint)*(ushort *)(iVar3 + 0xc) * 10);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = unaff_EBP;
              puVar2[1] = local_18;
              *(undefined2 *)(puVar2 + 2) = uStack_14;
            }
            *(short *)(iVar3 + 0xc) = *(short *)(iVar3 + 0xc) + 1;
            iVar7 = iVar7 + 1;
          } while (iVar7 < unaff_EDI);
        }
      }
    }
  }
  return;
}


