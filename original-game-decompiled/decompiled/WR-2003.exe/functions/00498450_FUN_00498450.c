
/* ==== FUN_00498450 @ 00498450 ==== 
 * signature: undefined FUN_00498450(void)
 * body: 00498450-00498525
 */

undefined4 FUN_00498450(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_00665514 != DAT_00665510) {
    DAT_00665514 = DAT_00665514 + 1;
    return 1;
  }
  puVar1 = (undefined4 *)(param_2 + 0x3c);
  (**(code **)(*DAT_00665518 + 0xc))(DAT_00665518,param_1 + 4,puVar1,0);
  *(undefined4 *)(param_2 + 0x44) = 0x2c;
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,(undefined4 *)(param_2 + 0x44));
  (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_0061fd98,param_2 + 0x40);
  uVar2 = *(uint *)(param_1 + 0x24) & 0xff;
  if (uVar2 == 2) {
    *(undefined4 *)(param_2 + 0x70) = 1;
  }
  else {
    if (uVar2 == 3) {
      *(undefined4 *)(param_2 + 0x70) = 0;
      return 0;
    }
    if (uVar2 == 4) {
      switch(*(uint *)(param_1 + 0x24) & 0xff00) {
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
        *(undefined4 *)(param_2 + 0x70) = 3;
        return 0;
      case 4:
        *(undefined4 *)(param_2 + 0x70) = 2;
        return 0;
      case 6:
        *(undefined4 *)(param_2 + 0x70) = 4;
        return 0;
      }
    }
  }
  return 0;
}


