
/* ==== FUN_004c0860 @ 004c0860 ==== 
 * signature: undefined FUN_004c0860(void)
 * body: 004c0860-004c0a7e
 */

void __thiscall FUN_004c0860(int param_1,int param_2)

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
        puVar2 = (undefined4 *)FUN_00423d90(0x10);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          FUN_00405620();
          puVar2[1] = 0;
          *puVar2 = &PTR_FUN_00614340;
          FUN_004dcef0();
          *puVar2 = &PTR_FUN_00614330;
        }
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        puVar1 = *(undefined4 **)(param_1 + 0x14);
        if (puVar1 != (undefined4 *)0x0) {
          piVar6 = puVar1 + 1;
          *piVar6 = *piVar6 + -1;
          if ((*piVar6 == 0) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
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
          iVar3 = FUN_0041c520(&uStack_c);
          FUN_0041c560(*piVar6,*piVar6 + (uint)*(ushort *)(iVar7 + 0xc) * 10,iVar3);
          FUN_0047bb80(*piVar6,(uint)*(ushort *)(iVar7 + 0xe) * 10);
          *piVar6 = iVar3;
          *(undefined2 *)(iVar7 + 0xe) = (undefined2)uStack_c;
          param_1 = unaff_ESI;
        }
        iVar7 = 0;
        if (0 < unaff_EDI) {
          do {
            uStack_14 = 0;
            FUN_004c30e0(*(undefined4 *)(param_2 + 0x48),&stack0xffffffdc,3);
            FUN_004c3100(*(undefined4 *)(param_2 + 0x48),&uStack_c,3);
            uStack_14 = CONCAT11(uStack_14._1_1_,uStack_c._2_1_);
            local_18 = CONCAT13(uStack_c._1_1_,CONCAT12((undefined1)uStack_c,unaff_BX));
            if (iStack_8 < -3) {
              (**(code **)(**(int **)(param_2 + 0x48) + 8))((int)&uStack_14 + 1,1);
            }
            iVar3 = *(int *)(param_1 + 0x14);
            uVar4 = *(ushort *)(iVar3 + 0xc) + 1;
            if (*(ushort *)(iVar3 + 0xe) < uVar4) {
              uVar5 = FUN_00558420(uVar4);
              FUN_004c2db0(uVar5);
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


