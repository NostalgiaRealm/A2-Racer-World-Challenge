
/* ==== FUN_005bd6b3 @ 005bd6b3 ==== 
 * signature: undefined FUN_005bd6b3(void)
 * body: 005bd6b3-005bd6bf
 */

/* WARNING: Removing unreachable block (ram,0x005bd493) */
/* WARNING: Removing unreachable block (ram,0x005bd651) */

undefined4 __fastcall FUN_005bd6b3(int param_1)

{
  int *piVar1;
  undefined6 uVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  piVar1 = (int *)(unaff_EBX + 0x458b04c4);
  *piVar1 = *piVar1 + 1;
  param_1 = param_1 + -1;
  if (param_1 != 0 && *piVar1 != 0) {
    *in_EAX = *in_EAX + (char)in_EAX;
    do {
      FUN_0047bb80(*(undefined4 *)(unaff_EBP + -0x1c),0xc);
      while (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc) + *(int *)(unaff_EBP + -0x18) * 4)
             == 0) {
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        if (*(uint *)(*(int *)(unaff_EBP + -0x30) + 8) <= *(uint *)(unaff_EBP + -0x18)) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 4) = 0;
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0xc);
          FUN_00423dd0(*(undefined4 *)(unaff_EBP + -0x14));
          if ((*(uint *)(unaff_EBP + 8) & 1) != 0) {
            FUN_00423dd0(*(undefined4 *)(unaff_EBP + -0x30));
          }
          return *(undefined4 *)(unaff_EBP + -0x30);
        }
      }
      *(undefined4 *)(unaff_EBP + -0x1c) =
           *(undefined4 *)
            (*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc) + *(int *)(unaff_EBP + -0x18) * 4);
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc) + *(int *)(unaff_EBP + -0x18) * 4)
           = *(undefined4 *)
              (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc) +
                       *(int *)(unaff_EBP + -0x18) * 4) + 8);
      (**(code **)(**(int **)(unaff_EBP + -0x30) + 0x10))(*(undefined4 *)(unaff_EBP + -0x1c));
      *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x1c) + 4;
      if (**(int **)(unaff_EBP + -0x2c) != 0) {
        *(undefined4 *)(unaff_EBP + -0x28) = **(undefined4 **)(unaff_EBP + -0x2c);
        *(int *)(*(int *)(unaff_EBP + -0x28) + 4) = *(int *)(*(int *)(unaff_EBP + -0x28) + 4) + -1;
        if (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0) {
          *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x28);
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x24);
          if (*(int *)(unaff_EBP + -0x20) == 0) {
            *(undefined4 *)(unaff_EBP + -0x34) = 0;
          }
          else {
            uVar4 = (**(code **)**(undefined4 **)(unaff_EBP + -0x20))(1);
            *(undefined4 *)(unaff_EBP + -0x34) = uVar4;
          }
        }
      }
    } while( true );
  }
  uVar2 = *(undefined6 *)(unaff_EBX + param_1 * 4);
  pcVar5 = (char *)uVar2;
  cVar3 = (char)uVar2;
  if (param_1 != 1 && unaff_EBP != -1) {
    *pcVar5 = *pcVar5 + cVar3;
    *pcVar5 = *pcVar5 + cVar3;
    do {
      FUN_0047bb80(*(undefined4 *)(unaff_EBP + -0xb),0xc);
      while (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x1f) + 0xc) + *(int *)(unaff_EBP + -7) * 4) ==
             0) {
        *(int *)(unaff_EBP + -7) = *(int *)(unaff_EBP + -7) + 1;
        if (*(uint *)(*(int *)(unaff_EBP + -0x1f) + 8) <= *(uint *)(unaff_EBP + -7)) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1f) + 4) = 0;
          *(undefined4 *)(unaff_EBP + -3) = *(undefined4 *)(*(int *)(unaff_EBP + -0x1f) + 0xc);
          FUN_00423dd0(*(undefined4 *)(unaff_EBP + -3));
          if ((*(uint *)(unaff_EBP + 9) & 1) != 0) {
            FUN_00423dd0(*(undefined4 *)(unaff_EBP + -0x1f));
          }
          return *(undefined4 *)(unaff_EBP + -0x1f);
        }
      }
      *(undefined4 *)(unaff_EBP + -0xb) =
           *(undefined4 *)
            (*(int *)(*(int *)(unaff_EBP + -0x1f) + 0xc) + *(int *)(unaff_EBP + -7) * 4);
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x1f) + 0xc) + *(int *)(unaff_EBP + -7) * 4) =
           *(undefined4 *)
            (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x1f) + 0xc) + *(int *)(unaff_EBP + -7) * 4) +
            8);
      (**(code **)(**(int **)(unaff_EBP + -0x1f) + 0x10))(*(undefined4 *)(unaff_EBP + -0xb));
      *(int *)(unaff_EBP + -0x1b) = *(int *)(unaff_EBP + -0xb) + 4;
      if (**(int **)(unaff_EBP + -0x1b) != 0) {
        *(undefined4 *)(unaff_EBP + -0x17) = **(undefined4 **)(unaff_EBP + -0x1b);
        *(int *)(*(int *)(unaff_EBP + -0x17) + 4) = *(int *)(*(int *)(unaff_EBP + -0x17) + 4) + -1;
        if (*(int *)(*(int *)(unaff_EBP + -0x17) + 4) == 0) {
          *(undefined4 *)(unaff_EBP + -0x13) = *(undefined4 *)(unaff_EBP + -0x17);
          *(undefined4 *)(unaff_EBP + -0xf) = *(undefined4 *)(unaff_EBP + -0x13);
          if (*(int *)(unaff_EBP + -0xf) == 0) {
            *(undefined4 *)(unaff_EBP + -0x23) = 0;
          }
          else {
            uVar4 = (**(code **)**(undefined4 **)(unaff_EBP + -0xf))(1);
            *(undefined4 *)(unaff_EBP + -0x23) = uVar4;
          }
        }
      }
    } while( true );
  }
  out(0xff,cVar3);
  return *(undefined4 *)(unaff_EBP + -0x1f);
}


